/*
 * XREFs of ?SetValue@CMyRegKey@@QEAAJPEBG0@Z
 * Callers:
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 */

LSTATUS __fastcall CMyRegKey::SetValue(HKEY *this, const BYTE *a2, const unsigned __int16 *a3)
{
  __int64 v5; // rcx
  int v7; // eax
  int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)&a2[2 * v5] );
  cbData = 0;
  v7 = ULongLongToULong(2 * v5 + 2, &cbData);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      271LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\safecast.h",
      (const char *)(unsigned int)v7,
      lpData);
  }
  return RegSetValueExW(this[1], a3, 0, 1u, a2, cbData);
}
