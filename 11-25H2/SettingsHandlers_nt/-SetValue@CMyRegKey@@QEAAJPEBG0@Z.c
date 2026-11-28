/*
 * XREFs of ?SetValue@CMyRegKey@@QEAAJPEBG0@Z @ 0x1802B19D0
 * Callers:
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x1802B1DD4 (-_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z.c)
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x1802B3638 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004D3AC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x18005B650 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 */

LSTATUS __fastcall CMyRegKey::SetValue(HKEY *this, const BYTE *a2, const WCHAR *a3)
{
  __int64 v5; // rcx
  int v7; // eax
  int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&a2[2 * v5] );
  cbData = 0;
  v7 = ULongLongToULong(2 * v5 + 2, &cbData);
  if ( v7 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x109,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\safecast.h",
      (const char *)(unsigned int)v7,
      lpData);
  return RegSetValueExW(this[1], a3, 0, 1u, a2, cbData);
}
