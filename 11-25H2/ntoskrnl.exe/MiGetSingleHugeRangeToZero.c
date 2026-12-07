/*
 * XREFs of MiGetSingleHugeRangeToZero
 * Callers:
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiBeginPageAccessor
 *     MiInitializePageColorBase
 *     MiLockHugePfnInternal
 */

unsigned __int64 __fastcall MiGetSingleHugeRangeToZero(unsigned __int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int16 *v3; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r8
  __int16 v8; // cx
  int v9; // r13d
  unsigned __int32 v10; // eax
  __int64 v11; // r9
  unsigned __int8 v12; // di
  unsigned int v13; // r15d
  unsigned __int64 v14; // rcx
  int v15; // r12d
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  __int64 *v18; // rsi
  __int64 v19; // rdx
  __int64 v21; // [rsp+20h] [rbp-58h]
  unsigned __int64 v22; // [rsp+28h] [rbp-50h]
  __int128 v23; // [rsp+30h] [rbp-48h] BYREF
  __int16 v25; // [rsp+88h] [rbp+10h]
  int v27; // [rsp+98h] [rbp+20h]

  v3 = *(__int16 **)(a2 + 14984);
  v6 = 0LL;
  v7 = a2 - *((_QWORD *)v3 + 2);
  v8 = *v3;
  v23 = 0LL;
  v25 = v8;
  MiInitializePageColorBase(0LL, 0, -643764673 * (v7 >> 7) + 1, (__int64)&v23);
  v9 = 0;
  v27 = dword_140E2DE40[0];
  v10 = _InterlockedExchangeAdd(a3, 1u);
  v11 = (*((_QWORD *)&v23 + 1) >> 16) & 3LL;
  v21 = v11;
  v12 = v10 % dword_140E2DE40[v11];
  v13 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 14984) + 16656LL)
      + 8
      * ((unsigned int)dword_140E2DE40[0]
       + (unsigned __int64)(2
                          * dword_140E2DE40[0]
                          * -643764673
                          * (unsigned int)((a2 - *(_QWORD *)(*(_QWORD *)(a2 + 14984) + 16LL)) >> 7)));
  v22 = v14;
  while ( v13 < 2 )
  {
    v15 = 0;
    do
    {
      v16 = *(_QWORD *)(v14 + 8LL * v12) >> 37;
      v17 = v16 & 0x3FFFFF;
      v6 = v16 ^ (v16 ^ v6) & 0xFFFFFFFFFFC00000uLL;
      if ( (v16 & 0x3FFFFF) == 0 )
      {
        goto LABEL_9;
      }
      if ( !_bittest64((const signed __int64 *)stru_140E30230.Buffer, v17) )
      {
        goto LABEL_10;
      }
      v18 = (__int64 *)(qword_140E30240 + 8 * v17);
      if ( !v13
        && ((*(int *)(qword_140E30248 + 4 * ((((__int64)(8 * v17) >> 3) & 0x3FFFFFuLL) >> 5)) >> (((__int64)(8 * v17) >> 3) & 0x1F)) & 1) != 0 )
      {
        v9 = 1;
LABEL_9:
        v12 = _InterlockedExchangeAdd(a3, 1u) % (unsigned int)dword_140E2DE40[v11];
        ++v15;
        goto LABEL_10;
      }
      MiLockHugePfnInternal((__int64)v18);
      v19 = *v18;
      if ( (((unsigned __int64)*v18 >> 4) & 0x7FF) == v25 && (v19 & 7) == 2 )
      {
        if ( (v19 & 0x800000000000000LL) == 0 && (unsigned int)MiBeginPageAccessor(a1, 0, (__int64)v18, 1) )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140E30248
                                      + 4 * (((((__int64)v18 - qword_140E30240) >> 3) & 0x3FFFFFuLL) >> 5)),
            ~(1 << ((((__int64)v18 - qword_140E30240) >> 3) & 0x1F)));
          return v6;
        }
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E30248
                                    + 4 * (((((__int64)v18 - qword_140E30240) >> 3) & 0x3FFFFFuLL) >> 5)),
          ~(1 << ((((__int64)v18 - qword_140E30240) >> 3) & 0x1F)));
        v11 = v21;
        goto LABEL_9;
      }
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E30248 + 4 * (((((__int64)v18 - qword_140E30240) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << ((((__int64)v18 - qword_140E30240) >> 3) & 0x1F)));
      v11 = v21;
LABEL_10:
      v14 = v22;
    }
    while ( v15 != v27 );
    if ( !v9 )
    {
      break;
    }
    ++v13;
  }
  v6 &= 0xFFFFFFFFFFC00000uLL;
  return v6;
}
