/*
 * XREFs of MiFillFileOnlyProtoAsBad
 * Callers:
 *     MiCreateFileOnlyPfns
 * Callees:
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiSwizzleInvalidPte
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiFillFileOnlyProtoAsBad(__int64 a1, unsigned __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  ULONG_PTR v5; // rsi
  __int64 v6; // rax
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 32) & 0x3E;
  v8 = 17;
  v4 = MiSwizzleInvalidPte(16 * (v3 | (a1 << 12) | 0x40));
  v5 = MiLockProtoPoolPageForce((ULONG_PTR)a2, &v8);
  v6 = MiLockLeafPage(a2, 0);
  if ( v6 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    *a2 = v4;
  }
  return MiUnlockProtoPoolPage(v5, v8);
}
