/*
 * XREFs of MiEnableLargeSubsection
 * Callers:
 *     MiIncrementLargeSubsections
 * Callees:
 *     KeShouldYieldProcessor
 *     MiChargeLargeProtoSubsection
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiMakeValidPte
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiEnableLargeSubsection(__int64 a1)
{
  unsigned __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 result; // rax
  unsigned __int64 v5; // r14
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v7; // rsi
  unsigned __int8 v8; // dl
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rbp
  unsigned __int64 v11; // rax
  unsigned __int8 v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(unsigned int *)(a1 + 44);
  result = MiChargeLargeProtoSubsection(a1, 1);
  if ( (_DWORD)result )
  {
    v5 = v1 + 8 * v2;
    ValidPte = MiMakeValidPte(v1, -1LL, (*(_DWORD *)(a1 + 32) >> 1) & 0x1F);
    v7 = 0LL;
    v8 = 17;
    v12 = 17;
    v9 = ValidPte;
    if ( v1 < v5 )
    {
      do
      {
        if ( (v1 & 0xFFF) == 0 || v8 == 17 )
        {
          if ( v8 != 17 )
          {
            MiUnlockProtoPoolPage(v7, v8);
          }
          v7 = MiLockProtoPoolPageForce(v1, &v12);
        }
        v10 = MiLockLeafPage((unsigned __int64 *)v1, 0);
        v11 = *(_QWORD *)v1;
        if ( (*(_QWORD *)v1 & 1) == 0 )
        {
          if ( qword_140E2DE00 )
          {
            if ( (v11 & 0x10) != 0 )
            {
              v11 &= ~0x10uLL;
            }
            else
            {
              v11 &= ~qword_140E2DE00;
            }
          }
          v9 = v11 ^ (v11 ^ v9) & 0xFFF0000000000FFFuLL;
          if ( _bittest64(&MiFlags, 0x24u) && (v9 & 0x20) == 0 && v1 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v1, v9, 128);
          }
          *(_QWORD *)v1 = v9;
          *(_QWORD *)(v10 + 24) &= 0xC000000000000000uLL;
          MiUnlinkPageFromListEx(v10, 0);
          v13 = *(_DWORD *)(v10 + 32);
          BYTE2(v13) = BYTE2(v13) & 0xF8 | 6;
          *(_DWORD *)(v10 + 32) = v13;
          v13 = *(_DWORD *)(v10 + 32);
          LOWORD(v13) = v13 + 1;
          *(_DWORD *)(v10 + 32) = v13;
        }
        *(_QWORD *)(v10 + 24) = (*(_QWORD *)(v10 + 24) + 1LL) ^ (*(_QWORD *)(v10 + 24) ^ (*(_QWORD *)(v10 + 24) + 1LL)) & 0xC000000000000000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v1 += 8LL;
        if ( (v1 & 0x1F8) != 0 || !KeShouldYieldProcessor() )
        {
          v8 = v12;
        }
        else
        {
          MiUnlockProtoPoolPage(v7, v12);
          v8 = 17;
          v12 = 17;
        }
      }
      while ( v1 < v5 );
      if ( v8 != 17 )
      {
        MiUnlockProtoPoolPage(v7, v8);
      }
    }
    return 1LL;
  }
  return result;
}
