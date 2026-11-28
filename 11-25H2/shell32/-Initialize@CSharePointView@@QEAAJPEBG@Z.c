/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x180486E08
 * Callers:
 *     CreateSharePointView @ 0x180489EA0 (CreateSharePointView.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18025B8A0 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18025B908 (WPP_SF_Sd.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x180489330 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x1805BC1F8 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1805BC554 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, wchar_t *a2)
{
  HANDLE FileW; // r15
  signed int HTTPFromUNCPath; // eax
  int Error; // ebx
  int v7; // r9d
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  WCHAR *v10; // r9
  _UNKNOWN **v11; // rcx
  ULONG dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  struct URL_COMPONENTSW v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+B0h] [rbp-50h] BYREF
  DWORD Size; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v19[84]; // [rsp+C0h] [rbp-40h] BYREF
  int v20; // [rsp+114h] [rbp+14h]
  char v21[4008]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v22[2048]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, a2);
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    Error = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
      Error = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    if ( Error < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_25;
      v9 = 18;
      v10 = a2;
    }
    else
    {
      memset_0(v22, 0, sizeof(v22));
      *((_DWORD *)this + 24) = 104;
      *((_QWORD *)this + 13) = (char *)this + 200;
      *((_DWORD *)this + 28) = 32;
      *((_QWORD *)this + 15) = (char *)this + 264;
      *((_DWORD *)this + 32) = 256;
      *((_QWORD *)this + 21) = v22;
      *((_DWORD *)this + 44) = 2048;
      if ( InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
      {
        *((_QWORD *)this + 21) = 0LL;
        *((_DWORD *)this + 44) = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
        memset_0(v19, 0, 0x1000uLL);
        Error = BuildDavSendBufferAndPost(FileW, a2, v22, (struct _DAV_HTTP_SEND_BUFFER *)v19, dwCreationDisposition);
        if ( Error >= 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
          Error = CSharePointView::_ProcessResult(
                    this,
                    &v21[v20],
                    (unsigned __int16 *)this + 388,
                    v7,
                    (unsigned __int16 *)this + 648,
                    dwFlagsAndAttributes);
          if ( Error >= 0 )
          {
            v15 = *(struct URL_COMPONENTSW *)((char *)this + 96);
            Error = BuildDavVerifySendBufferAndPost(
                      FileW,
                      (const unsigned __int16 *)this + 388,
                      (const unsigned __int16 *)this + 648,
                      &v15);
            if ( Error >= 0 )
            {
              ppSM = 0LL;
              Error = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
              if ( Error >= 0 )
              {
                v16 = 0;
                Error = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM->lpVtbl[1].Release)(
                          ppSM,
                          Url,
                          &v16,
                          0LL);
                if ( Error >= 0 )
                  Error = (unsigned int)(v16 - 1) > 1 ? 0x80070510 : 0;
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppSM);
            }
          }
          goto LABEL_25;
        }
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_25:
          CloseHandle(FileW);
LABEL_39:
          v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
          goto LABEL_40;
        }
        v9 = 16;
        v10 = a2;
      }
      else
      {
        Error = ResultFromLastError();
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_25;
        v9 = 17;
        v10 = Url;
      }
    }
    WPP_SF_Sd(v8[2], v9, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v10);
    goto LABEL_25;
  }
  Error = ResultFromLastError();
  v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return (unsigned int)Error;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, a2);
    goto LABEL_39;
  }
LABEL_40:
  if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x20) != 0 )
    WPP_SF_d((__int64)v11[2], 0x14u, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, Error);
  return (unsigned int)Error;
}
