/*
 * XREFs of ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x180433230
 * Callers:
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x180126000 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z @ 0x18043342C (-_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::_InvokeExternal(CTravelEntry *this, struct IUnknown *a2)
{
  int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // edi
  CTravelEntry *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  void *ppvOut; // [rsp+30h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-31h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+40h] [rbp-29h] BYREF
  _OWORD v14[3]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+37h]
  int v16; // [rsp+A8h] [rbp+3Fh]

  phwnd = 0LL;
  IUnknown_GetWindow(a2, &phwnd);
  v15 = 0LL;
  memset(v14, 0, sizeof(v14));
  v16 = 0;
  *(_QWORD *)&v14[0] = 60LL;
  if ( phwnd )
  {
    memset(&wndpl, 0, sizeof(wndpl));
    wndpl.length = 44;
    GetWindowPlacement(phwnd, &wndpl);
    v4 = 1;
    if ( wndpl.showCmd == 3 )
      v4 = 5;
    DWORD1(v14[0]) = v4;
    *(RECT *)((char *)v14 + 8) = wndpl.rcNormalPosition;
  }
  (*(void (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13), v14);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 12) + 112LL))(
         *((_QWORD *)this + 12),
         4LL,
         0LL);
  ppvOut = 0LL;
  v6 = v5;
  if ( IUnknown_QueryService(a2, &IID_IWebBrowserApp, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 328LL))(ppvOut, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CTravelEntry::_UpdateTravelLog(v7, a2, v8, v9);
  return v6;
}
