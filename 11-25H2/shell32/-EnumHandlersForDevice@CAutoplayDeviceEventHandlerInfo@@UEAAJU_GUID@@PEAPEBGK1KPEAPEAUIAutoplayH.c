/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803FFF20
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180400A80 (-GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180197A00 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801DD0D0 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180230920 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1803FEF20 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804012C0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x18040344C (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x18040370C (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1804042F8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 **a3,
        int a4,
        const unsigned __int16 **a5,
        unsigned int a6,
        struct IAutoplayHandlerList **a7)
{
  int v8; // r15d
  struct IAutoplayHandlerList **v10; // rbx
  int v11; // r13d
  int PromptHandlerList; // r14d
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  struct _DPA *v16; // rbx
  struct _DPA *v17; // rsi
  HDPA v18; // rdi
  int v19; // eax
  CAutoplayDeviceHandler *v20; // rax
  CAutoplayDeviceHandler *v21; // r15
  unsigned int v22; // eax
  unsigned int v23; // r8d
  CAutoplayDeviceHandler *i; // r12
  char *Ptr; // rax
  struct IAutoplayHandlerList *v26; // rax
  unsigned int v27; // r13d
  int v29; // [rsp+30h] [rbp-50h]
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  struct _DPA *v31; // [rsp+48h] [rbp-38h] BYREF
  struct _DPA *v32; // [rsp+50h] [rbp-30h] BYREF
  int v33; // [rsp+58h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *v34; // [rsp+60h] [rbp-20h] BYREF
  CAutoplayDeviceHandler *v35; // [rsp+68h] [rbp-18h] BYREF

  v8 = (int)a3;
  v10 = a7;
  v11 = 0;
  *a7 = 0LL;
  PromptHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v32 = 0LL;
    PromptHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
                          v13,
                          (unsigned int)&v32,
                          (_DWORD)a5,
                          a6,
                          1);
    if ( PromptHandlerList >= 0 )
    {
      v31 = 0LL;
      PromptHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
                            v14,
                            (unsigned int)&v31,
                            v8,
                            a4,
                            0);
      if ( PromptHandlerList >= 0 )
      {
        hdpa = 0LL;
        PromptHandlerList = DevicePathsFromContainerIDEx(a2, v15, &hdpa);
        v29 = 0;
        if ( PromptHandlerList >= 0 )
        {
          v16 = v32;
          v17 = v31;
          v18 = hdpa;
          do
          {
            v19 = v18 ? *(_DWORD *)v18 : 0;
            if ( v11 >= v19 )
              break;
            v20 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
            v35 = v20;
            if ( !v20 || (v21 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v20)) == 0LL )
            {
              PromptHandlerList = -2147024882;
              break;
            }
            if ( v16 )
              v22 = *(_DWORD *)v16;
            else
              v22 = 0;
            if ( v17 )
              v23 = *(_DWORD *)v17;
            else
              v23 = 0;
            PromptHandlerList = CAutoplayDeviceHandler::SetInclusionExclusionLists(
                                  v21,
                                  *((const unsigned __int16 *const **)v17 + 1),
                                  v23,
                                  *((const unsigned __int16 *const **)v16 + 1),
                                  v22);
            i = v21;
            if ( PromptHandlerList >= 0 )
            {
              Ptr = (char *)DPA_GetPtr(v18, v11);
              if ( (int)CAutoplayDeviceHandler::Initialize(v21, Ptr) >= 0 )
              {
                v34 = 0LL;
                PromptHandlerList = CAutoplayDeviceHandler::GetPromptHandlerList(v21, &v34);
                if ( PromptHandlerList >= 0 )
                {
                  if ( *a7 )
                  {
                    v33 = 0;
                    PromptHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v34 + 24LL))(
                                          v34,
                                          &v33);
                    v27 = 0;
                    for ( i = v21; PromptHandlerList >= 0; ++v27 )
                    {
                      if ( (int)v27 >= v33 )
                        break;
                      v35 = 0LL;
                      PromptHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, CAutoplayDeviceHandler **))(*(_QWORD *)v34 + 32LL))(
                                            v34,
                                            v27,
                                            &v35);
                      if ( PromptHandlerList >= 0 )
                        PromptHandlerList = (*(__int64 (__fastcall **)(_QWORD, CAutoplayDeviceHandler *))(*(_QWORD *)*a7 + 48LL))(
                                              *a7,
                                              v35);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v35);
                    }
                    v11 = v29;
                  }
                  else
                  {
                    v26 = v34;
                    v34 = 0LL;
                    *a7 = v26;
                  }
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
              }
            }
            CAutoplayDeviceHandler::Release(i);
            v29 = ++v11;
          }
          while ( PromptHandlerList >= 0 );
          v10 = a7;
        }
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&hdpa);
      }
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&v31);
      if ( PromptHandlerList >= 0 && !*v10 )
        PromptHandlerList = -2147023728;
    }
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&v32);
  }
  return (unsigned int)PromptHandlerList;
}
