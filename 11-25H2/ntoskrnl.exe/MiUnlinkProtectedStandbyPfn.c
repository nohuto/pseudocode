/*
 * XREFs of MiUnlinkProtectedStandbyPfn
 * Callers:
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 * Callees:
 *     MiDecayNodeNowEmpty
 */

char __fastcall MiUnlinkProtectedStandbyPfn(_QWORD *a1)
{
  __int64 v1; // r9
  unsigned __int64 v2; // rdx
  ULONG_PTR v3; // r10
  BOOL v4; // edi
  unsigned __int64 *v5; // r11
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r11
  signed __int64 v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // r8
  signed __int64 v12; // rdx
  signed __int64 v13; // rdx
  signed __int64 v14; // r8
  signed __int64 v15; // rcx

  v1 = a1[3];
  v2 = *a1 & 0xFFFFFFFFFFLL;
  v3 = v1 & 0xFFFFFFFFFFLL;
  v4 = 0;
  if ( (v1 & 0xFFFFFFFFFFuLL) >= qword_140E35D80 && v3 < qword_140E35D80 + 2048 )
  {
    v4 = v2 == v3;
  }
  v5 = (unsigned __int64 *)(48 * v3 - 0x220000000000LL);
  if ( v3 < qword_140E35D80 || v3 >= qword_140E35D80 + 2048 )
  {
    *v5 = *a1 ^ (*v5 ^ *a1) & 0xFFFFFF0000000000uLL;
  }
  else
  {
    v6 = (v2 << 12) | 0x880;
    if ( qword_140E2DE00 )
    {
      v7 = (v2 << 12) | 0x890;
      if ( (qword_140E2DE00 & v6) == 0 )
      {
        v7 = qword_140E2DE00 | (v2 << 12) | 0x880;
      }
      v6 = v7;
    }
    v5[2] = v6;
  }
  v8 = 48 * v2 - 0x220000000000LL;
  if ( v2 >= qword_140E35D80 && v2 < qword_140E35D80 + 2048 )
  {
    v13 = *(_QWORD *)(v8 + 40);
    v10 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v8 + 40),
            v1 ^ (v1 ^ v13) & 0xFFFFFF0000000000uLL,
            v13);
    v14 = v10;
    if ( v13 != v10 )
    {
      do
      {
        v15 = v14;
        v10 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v8 + 40),
                v1 ^ (v1 ^ v14) & 0xFFFFFF0000000000uLL,
                v14);
        v14 = v10;
      }
      while ( v15 != v10 );
    }
  }
  else
  {
    v9 = *(_QWORD *)(v8 + 24);
    v10 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v8 + 24),
            v1 ^ (v1 ^ v9) & 0xFFFFFF0000000000uLL,
            v9);
    v11 = v10;
    if ( v9 != v10 )
    {
      do
      {
        v12 = v11;
        v10 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v8 + 24),
                v1 ^ (v1 ^ v11) & 0xFFFFFF0000000000uLL,
                v11);
        v11 = v10;
      }
      while ( v12 != v10 );
    }
  }
  if ( v4 )
  {
    LOBYTE(v10) = MiDecayNodeNowEmpty(v3);
  }
  return v10;
}
