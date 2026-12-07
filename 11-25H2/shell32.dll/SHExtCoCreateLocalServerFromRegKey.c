/*
 * XREFs of ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SHExtCoCreateLocalServerFromRegKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  __int128 v8; // [rsp+48h] [rbp-240h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-228h] BYREF

  *a4 = 0LL;
  pcbData = 520;
  v5 = -2147467259;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OpenWith",
          L"OpenWithLauncher",
          0LL,
          pvData,
          &pcbData,
          0,
          0LL,
          0) )
  {
    v8 = 0LL;
    if ( (unsigned int)GUIDFromStringW((__int64)pvData, (__int64)&v8) )
    {
      return (unsigned int)SHExtCoCreateInstance(
                             (__int64)&v8,
                             0LL,
                             4LL,
                             2LL,
                             (__int64)&GUID_6a283fe2_ecfa_4599_91c4_e80957137b26,
                             (__int64)a4);
    }
  }
  return v5;
}
