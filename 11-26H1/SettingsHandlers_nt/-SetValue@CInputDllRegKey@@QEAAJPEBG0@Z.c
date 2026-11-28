/*
 * XREFs of ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z @ 0x180262278
 * Callers:
 *     ?WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z @ 0x180262668 (-WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z.c)
 *     ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z @ 0x180262A8C (-WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDll.c)
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x180262B94 (-WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInputDllRegKey::SetValue(HKEY *this, const BYTE *lpData, const WCHAR *a3)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&lpData[2 * v3] );
  return RegSetValueExW(this[1], a3, 0, 1u, lpData, 2 * v3 + 2);
}
