/*
 * XREFs of _o_wcstoul_0 @ 0x18005E7E8
 * Callers:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x1802B1BF8 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x1802B20D0 (-_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z.c)
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x1802B22C4 (-_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802B3070 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x1802B498C (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x1802B53AC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?GetHKLFromLayout@@YAPEAUHKL__@@GK@Z @ 0x1802B5AA8 (-GetHKLFromLayout@@YAPEAUHKL__@@GK@Z.c)
 *     ?IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z @ 0x1802B65A8 (-IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x1802B70C8 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x1802B72C8 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __cdecl o_wcstoul_0(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return wcstoul(String, EndPtr, Radix);
}
