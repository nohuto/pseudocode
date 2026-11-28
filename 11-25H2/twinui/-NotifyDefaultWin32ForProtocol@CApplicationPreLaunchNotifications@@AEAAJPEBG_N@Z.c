/*
 * XREFs of ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x180102378
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180030E14 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C34C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ConvertWin32PathToNtPath@CApplicationPreLaunchNotifications@@AEAAJPEBGKPEAG@Z @ 0x1800CD17C (-ConvertWin32PathToNtPath@CApplicationPreLaunchNotifications@@AEAAJPEBGKPEAG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultWin32ForProtocol(
        CApplicationPreLaunchNotifications *this,
        const unsigned __int16 *a2)
{
  int v2; // ebx
  CApplicationPreLaunchNotifications *v3; // rcx
  ULONG v4; // r8d
  LPVOID v5; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCWSTR pszAssoc; // [rsp+40h] [rbp-C0h]
  _DWORD v11[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h]
  char v13[520]; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+268h] [rbp+168h]
  WCHAR pszOut[264]; // [rsp+270h] [rbp+170h] BYREF
  char v16[528]; // [rsp+480h] [rbp+380h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &ppv);
  if ( v2 >= 0 )
  {
    pszAssoc = 0LL;
    v2 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"microsoft-edge",
           1LL);
    if ( v2 >= 0 )
    {
      pcchOut = 260;
      v2 = AssocQueryStringW(0x420u, ASSOCSTR_EXECUTABLE, pszAssoc, 0LL, pszOut, &pcchOut);
      if ( v2 >= 0 )
      {
        v2 = CApplicationPreLaunchNotifications::ConvertWin32PathToNtPath(v3, pszOut, v4, v16);
        if ( v2 >= 0 )
        {
          memset_0(v13, 0, 0x210uLL);
          v9 = 552;
          v11[0] = 1;
          v11[1] = 109051909;
          v12 = 0LL;
          StringCchCopyW(v13, 260LL, v16);
          v14 |= 3u;
          PfRpcSendCommand(v11, &v9);
        }
      }
      CoTaskMemFree((LPVOID)pszAssoc);
    }
  }
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v2;
}
