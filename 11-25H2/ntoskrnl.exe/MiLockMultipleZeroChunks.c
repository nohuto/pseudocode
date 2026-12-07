/*
 * XREFs of MiLockMultipleZeroChunks
 * Callers:
 *     MiBackgroundZeroLocalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiColdPageSizeSupported
 *     MiLockHugePfnInternal
 *     MiReleaseSpinLockExclusive
 *     MiSafeLockPage
 *     MiSafeTryLockNestedPageAtDpc
 *     MiUnlockPage
 */

char __fastcall MiLockMultipleZeroChunks(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ecx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rbp
  unsigned __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // rax
  ULONG_PTR v12; // r15
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // r11
  char v17; // r8
  __int128 v19; // [rsp+20h] [rbp-48h]
  unsigned int v20; // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+10h]

  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 12);
  v20 = v3;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 32);
  v21 = v5;
  v8 = *(_QWORD *)(v7 + 16) + 57216LL * *(unsigned int *)(a1 + 16);
  if ( *(_DWORD *)(v4 + 280) )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(v4 + 8 * v2 + 24);
      v10 = v4 + 8 * v2;
      if ( (v9 & 8) != 0 )
      {
        break;
      }
LABEL_14:
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *(_DWORD *)(v4 + 280) )
      {
        return v7;
      }
    }
    v11 = *(_QWORD *)(a1 + 56);
    v12 = (v9 >> 12) & 0x3FFFFFFFFFLL;
    v19 = 0LL;
    if ( v11 && *(_BYTE *)(v11 + 324) )
    {
      v13 = qword_140E30240 + 8 * ((v9 >> 12) & 0x3FFFFF);
      v3 = v20;
    }
    else
    {
      BYTE8(v19) = 1;
      v13 = 48 * v12 - 0x220000000000LL;
    }
    if ( *(_QWORD *)(v5 + 672)
      && MiColdPageSizeSupported(v3, v8)
      && !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 195LL)
      && !*(_BYTE *)(v4 + 324)
      && (v17 & 3) == 0 )
    {
      *(_BYTE *)(a1 + 4) = 1;
    }
    if ( *(_DWORD *)(a1 + 8) )
    {
      LODWORD(v7) = MiSafeTryLockNestedPageAtDpc(v12, v5);
      if ( !(_DWORD)v7 )
      {
        return v7;
      }
      v15 = *(_QWORD *)(v10 + 24);
      if ( (v15 & 1) != 0 )
      {
        LOBYTE(v7) = v13;
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), v16);
        goto LABEL_13;
      }
    }
    else
    {
      if ( v6 )
      {
        *(_BYTE *)(a1 + 1) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 15224));
      }
      if ( BYTE8(v19) )
      {
        LOBYTE(v7) = MiSafeLockPage(v12);
        v14 = *(_QWORD *)(v10 + 24);
        *(_BYTE *)a1 = v7;
        if ( (v14 & 1) != 0 )
        {
          if ( (_BYTE)v7 != 17 )
          {
            LOBYTE(v7) = MiUnlockPage(v13, v7);
          }
          if ( v6 )
          {
            LOBYTE(v7) = MiReleaseSpinLockExclusive((_DWORD *)(v8 + 15224), *(_BYTE *)(a1 + 1));
          }
          goto LABEL_13;
        }
        v15 = *(_QWORD *)(v10 + 24);
      }
      else
      {
        MiLockHugePfnInternal(v13);
        v15 = *(_QWORD *)(v10 + 24);
        if ( (v15 & 1) != 0 )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140E30248 + 4 * ((((v13 - qword_140E30240) >> 3) & 0x3FFFFFuLL) >> 5)),
            ~(1 << (((v13 - qword_140E30240) >> 3) & 0x1F)));
          LOBYTE(v7) = MiReleaseSpinLockExclusive((_DWORD *)(v8 + 15224), *(_BYTE *)(a1 + 1));
          goto LABEL_13;
        }
      }
    }
    v7 = v15 | 0x20;
    ++*(_DWORD *)(a1 + 8);
    *(_QWORD *)(v10 + 24) = v7;
LABEL_13:
    v5 = v21;
    v3 = v20;
    goto LABEL_14;
  }
  return v7;
}
