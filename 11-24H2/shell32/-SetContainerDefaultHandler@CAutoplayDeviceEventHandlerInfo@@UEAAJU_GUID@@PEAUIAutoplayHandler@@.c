/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1803FAC00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x18019E2B0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801E2020 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180233DE0 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1803F6B00 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803F7F80 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x1803FB2EC (_DevicePathsFromContainerIDEx.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x1803FC02C (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  int v5; // r14d
  int ConfigHandlerList; // edi
  __int64 v7; // rdx
  int v8; // r12d
  HDPA v9; // rbx
  int v10; // eax
  CAutoplayDeviceHandler *v11; // rax
  CAutoplayDeviceHandler *v12; // rsi
  char *Ptr; // rax
  unsigned int i; // r12d
  int v16; // [rsp+30h] [rbp-40h]
  HDPA hdpa; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+50h] [rbp-20h] BYREF
  struct IAutoplayHandlerList *v21; // [rsp+58h] [rbp-18h] BYREF
  CAutoplayDeviceHandler *v22; // [rsp+60h] [rbp-10h] BYREF

  v5 = 0;
  ConfigHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    lpString2 = 0LL;
    if ( !a3
      || (ConfigHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPCWCH *))(*(_QWORD *)a3 + 32LL))(
                                a3,
                                &lpString2),
          ConfigHandlerList >= 0) )
    {
      hdpa = 0LL;
      ConfigHandlerList = DevicePathsFromContainerIDEx(a2, v7, &hdpa);
      v8 = 0;
      v16 = 0;
      if ( ConfigHandlerList >= 0 )
      {
        v9 = hdpa;
        do
        {
          if ( v5 )
            break;
          v10 = v9 ? *(_DWORD *)v9 : 0;
          if ( v8 >= v10 )
            break;
          v11 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
          v22 = v11;
          if ( !v11 || (v12 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v11)) == 0LL )
          {
            ConfigHandlerList = -2147024882;
            break;
          }
          ConfigHandlerList = 0;
          Ptr = (char *)DPA_GetPtr(v9, v8);
          if ( (int)CAutoplayDeviceHandler::Initialize(v12, Ptr) >= 0 )
          {
            if ( lpString2 )
            {
              v21 = 0LL;
              ConfigHandlerList = CAutoplayDeviceHandler::GetConfigHandlerList(v12, &v21);
              if ( ConfigHandlerList >= 0 )
              {
                v20 = 0;
                ConfigHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v21 + 24LL))(
                                      v21,
                                      &v20);
                for ( i = 0; ConfigHandlerList >= 0; ++i )
                {
                  if ( (int)i >= v20 )
                    break;
                  v22 = 0LL;
                  ConfigHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, CAutoplayDeviceHandler **))(*(_QWORD *)v21 + 32LL))(
                                        v21,
                                        i,
                                        &v22);
                  if ( ConfigHandlerList >= 0 )
                  {
                    lpString1 = 0LL;
                    ConfigHandlerList = (*(__int64 (__fastcall **)(CAutoplayDeviceHandler *, LPCWCH *))(*(_QWORD *)v22 + 32LL))(
                                          v22,
                                          &lpString1);
                    if ( ConfigHandlerList >= 0 )
                    {
                      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      {
                        ConfigHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v12 + 2), lpString2);
                        if ( ConfigHandlerList >= 0 )
                          v5 = 1;
                      }
                      CoTaskMemFree((LPVOID)lpString1);
                    }
                  }
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
                }
                v8 = v16;
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
            }
            else
            {
              ConfigHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v12 + 2), 0LL);
            }
          }
          CAutoplayDeviceHandler::Release(v12);
          v16 = ++v8;
        }
        while ( ConfigHandlerList >= 0 );
      }
      CoTaskMemFree((LPVOID)lpString2);
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&hdpa);
      if ( ConfigHandlerList >= 0 && a3 && !v5 )
        return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)ConfigHandlerList;
}
