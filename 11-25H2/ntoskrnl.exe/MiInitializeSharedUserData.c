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
  unsigned __int8 v17; // dl
  __int64 v18; // rdi
  __int64 v19; // rbx
  int v20; // edx
  _QWORD v22[7]; // [rsp+20h] [rbp-38h]

  v1 = 1LL;
  v22[0] = 0xFFFFF78000000000uLL;
  SharedPageVa = (unsigned __int64)HvlGetSharedPageVa(a1);
  v22[1] = SharedPageVa;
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
    v10 = (_QWORD *)(((v22[i] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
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
    MiLockPageInline((__int64)v16);
    v16[2] = MiMakeDemandZeroPte(4);
    v16[5] |= 0x8000000000000000uLL;
    v16[1] = &Pool[8 * i];
    MiUnlockPage((__int64)v16, v17);
  }
  v18 = v1 << 12;
  if ( (int)KasanTrackAddress(0xFFFFF78000000000uLL, v18, 0) < 0 )
  {
    return 0LL;
  }
  if ( byte_140FCFC68 )
  {
    v19 = KasaniShadow + 0xEF000000000LL;
    memset_0((void *)(KasaniShadow + 0xEF000000000LL), 0, 0x150uLL);
    LOBYTE(v20) = -123;
    memset_0((void *)(v19 + 336), v20, (unsigned __int64)(v18 - 2688) >> 3);
  }
  return 1LL;
}
