/*
 * XREFs of MiSwitchKstackPages
 * Callers:
 *     MiStackCopyHighLevel
 *     MiSwapStackPage
 * Callees:
 *     MiCopyPfnEntryEx
 *     MiSetPfnIdentity
 */

signed __int64 __fastcall MiSwitchKstackPages(__int64 a1, __int64 a2)
{
  int v4; // [rsp+30h] [rbp+8h]

  MiCopyPfnEntryEx(a1, a2);
  v4 = *(_DWORD *)(a1 + 32);
  BYTE2(v4) = BYTE2(v4) & 0xF8 | 6;
  *(_DWORD *)(a1 + 32) = v4;
  return MiSetPfnIdentity(a1, 2u);
}
