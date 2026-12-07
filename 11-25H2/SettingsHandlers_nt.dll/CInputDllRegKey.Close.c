/*
 * XREFs of ?Close@CInputDllRegKey@@QEAAJXZ
 * Callers:
 *     ??1InputProfileSettings@@QEAA@XZ
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z
 *     ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 *     ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z
 *     ?WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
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
