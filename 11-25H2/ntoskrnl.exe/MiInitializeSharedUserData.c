/*
 * XREFs of MiInitializeSharedUserData
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExGenRandom
 *     HvlGetSharedPageVa
 *     KasanTrackAddress
 *     memset_0
 *     MiAllocatePool
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiLockPageInline
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiUnlockPage
 */

__int64 __fastcall MiInitializeSharedUserData(__int64 a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 SharedPageVa; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // rax
  char *Pool; // r14
  unsigned __int64 i; // rsi
  _QWORD *v10; // rcx
  __int64 v11; // r15
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v13; // rbx
  ULONG_PTR v14; // rcx
  ULONG_PTR *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  unsigned __int8 v18; // dl
  __int64 v19; // rdi
  __int64 v20; // rbx
  int v21; // edx
  _QWORD v23[7]; // [rsp+20h] [rbp-38h]

  v1 = 1LL;
  v23[0] = 0xFFFFF78000000000uLL;
  SharedPageVa = (unsigned __int64)HvlGetSharedPageVa(a1);
  v23[1] = SharedPageVa;
  if ( SharedPageVa )
  {
    v3 = *(_QWORD *)(((SharedPageVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( (v3 & 1) != 0 )
    {
      v4 = (v3 >> 12) & 0xFFFFFFFFFFLL;
      if ( v4 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v4 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v1 = 2LL;
        v5 = ExGenRandom(1);
        v6 = 15LL;
        v7 = v5 & 0xF;
        if ( v7 )
        {
          v6 = v7;
        }
        qword_140E2DCF8 = (v6 + 524256) << 12;
      }
    }
  }
  Pool = (char *)MiAllocatePool(0x112uLL, 8 * v1, 1951624525);
  if ( !Pool )
  {
    return 0LL;
  }
  for ( i = 0LL; i < v1; ++i )
  {
    v10 = (_QWORD *)(((v23[i] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v11 = (*v10 >> 12) & 0xFFFFFFFFFFLL;
    ValidPte = MiMakeValidPte((unsigned __int64)v10, v11, 536870913);
    v13 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) )
    {
      if ( (ValidPte & 0x20) == 0 )
      {
        v14 = (ULONG_PTR)&Pool[8 * i];
        if ( v14 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v14, ValidPte, 128);
        }
      }
    }
    v15 = (ULONG_PTR *)&Pool[8 * i];
    *v15 = v13;
    qword_140E2DCE8[i] = (__int64)v15;
    v16 = (_QWORD *)(48 * v11 - 0x220000000000LL);
    LOBYTE(v17) = MiLockPageInline((__int64)v16);
    v16[2] = MiMakeDemandZeroPte(4, v17);
    v16[5] |= 0x8000000000000000uLL;
    v16[1] = &Pool[8 * i];
    MiUnlockPage((__int64)v16, v18);
  }
  v19 = v1 << 12;
  if ( (int)KasanTrackAddress(0xFFFFF78000000000uLL, v19, 0) < 0 )
  {
    return 0LL;
  }
  if ( byte_140FCFC68 )
  {
    v20 = KasaniShadow + 0xEF000000000LL;
    memset_0((void *)(KasaniShadow + 0xEF000000000LL), 0, 0x150uLL);
    LOBYTE(v21) = -123;
    memset_0((void *)(v20 + 336), v21, (unsigned __int64)(v19 - 2688) >> 3);
  }
  return 1LL;
}
