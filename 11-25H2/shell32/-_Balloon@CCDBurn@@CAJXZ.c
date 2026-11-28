/*
 * XREFs of ?_Balloon@CCDBurn@@CAJXZ @ 0x1802508D8
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800B4140 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_Balloon(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v3; // ebx
  __int64 v4; // r8
  int ppv; // [rsp+20h] [rbp-40h]
  int ppva; // [rsp+20h] [rbp-40h]
  HLOCAL v8; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  LPVOID v10; // [rsp+40h] [rbp-20h] BYREF
  HICON hIcon; // [rsp+48h] [rbp-18h] BYREF

  v8 = 0LL;
  v3 = -2147467259;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              0x311Au,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              ppv,
              (char *)&v8) >= 0 )
  {
    hMem = 0LL;
    if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                g_hinst,
                0x311Fu,
                v4,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                ppva,
                (char *)&hMem) >= 0 )
    {
      hIcon = 0LL;
      GetStockIcon(SIID_DRIVECD, 0x100u, &hIcon);
      v10 = 0LL;
      v3 = CoCreateInstance(&CLSID_UserNotification, 0LL, 0x17u, &GUID_ba9711ba_5893_4787_a7e1_41277151550b, &v10);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, __int64, __int64, _QWORD))(*(_QWORD *)v10 + 32LL))(
          v10,
          30000LL,
          0xFFFFFFFFLL,
          0LL);
        (*(void (__fastcall **)(LPVOID, HICON, HLOCAL))(*(_QWORD *)v10 + 40LL))(v10, hIcon, v8);
        (*(void (__fastcall **)(LPVOID, HLOCAL, HLOCAL, __int64))(*(_QWORD *)v10 + 24LL))(v10, v8, hMem, 1LL);
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, 0LL, 0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      LocalFree(hMem);
    }
    LocalFree(v8);
  }
  return (unsigned int)v3;
}
