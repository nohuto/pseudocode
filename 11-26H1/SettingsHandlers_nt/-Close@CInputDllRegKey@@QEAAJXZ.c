/*
 * XREFs of ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994
 * Callers:
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18025AD78 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ??1InputProfileSettings@@QEAA@XZ @ 0x18025B518 (--1InputProfileSettings@@QEAA@XZ.c)
 *     ?Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18025B6E0 (-Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x18025CB00 (-_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z.c)
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x18025CCF4 (-_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z.c)
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x18025CFDC (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18025D3E8 (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x18025DA88 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 *     ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18025EDB4 (-Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18025F2DC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x18025FD08 (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 *     ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z @ 0x180261030 (-IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802613C4 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x180261A3C (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x180261C3C (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x180261FFC (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 *     ?WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z @ 0x180262704 (-WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z.c)
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x180262B94 (-WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x180264BD8 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInputDllRegKey::Close(CInputDllRegKey *this)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = (HKEY)*((_QWORD *)this + 1);
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *((_QWORD *)this + 1) = 0LL;
  }
  return result;
}
