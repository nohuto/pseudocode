/*
 * XREFs of ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x1802B04A0
 * Callers:
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x1802B20D0 (-_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802B3070 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x1802B498C (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x1802B53AC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x1802B70C8 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x1802B72C8 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CMyRegKey::QueryValueCch(CMyRegKey *this, BYTE *a2, const WCHAR *a3, int a4)
{
  HKEY v4; // rcx
  LSTATUS result; // eax
  __int64 v8; // rcx
  DWORD v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = (HKEY)*((_QWORD *)this + 1);
  v10 = 2 * a4;
  v9 = 0;
  result = RegQueryValueExW(v4, a3, 0LL, &v9, a2, (LPDWORD)&v10);
  if ( a4 )
  {
    v8 = (unsigned int)(a4 - 1);
    if ( result )
      v8 = 0LL;
    *(_WORD *)&a2[2 * v8] = 0;
  }
  return result;
}
