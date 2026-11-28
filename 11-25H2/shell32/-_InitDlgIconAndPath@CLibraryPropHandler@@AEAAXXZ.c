/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18052B2B4
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18052BF2C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18022DD90 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibraryPropHandler::_InitDlgIconAndPath(CLibraryPropHandler *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int v3; // esi
  int v4; // edi
  WCHAR *v5; // r10
  int v6; // eax
  void *v7; // rcx
  HICON IconW; // rax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 40);
  v10 = 0LL;
  v3 = 0;
  v4 = (**v2)(v2, &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9, &v10);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 48LL))(v10, &pv) < 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 56LL))(v10, &pv);
      if ( v4 >= 0 )
      {
        v6 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
        v7 = pv;
        v4 = v6;
        *((_DWORD *)this + 246) = 0;
        v3 = 1;
        CoTaskMemFree(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v4 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
      if ( v4 >= 0 )
        *((_DWORD *)this + 246) = PathParseIconLocationW(v5);
      CoTaskMemFree(pv);
    }
  }
  if ( v4 < 0 )
  {
    StringCchCopyW((char *)this + 464, 260LL, (char *)L"%SystemRoot%\\System32\\imageres.dll");
    *((_DWORD *)this + 246) = -1001;
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
  if ( IconW )
    ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
  if ( v3 )
    *((_WORD *)this + 232) = 0;
}
