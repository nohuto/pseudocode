/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z
 *     ?Release@CCDBurn@@UEAAKXZ
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCDBurn::_BurnThread(char *lpThreadParameter)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int Space; // edi
  ULONGLONG v5; // rdx
  ULONGLONG Ptr; // rbx
  OLECHAR *v7; // rbx
  __int64 v8; // r8
  HWND Parent; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  HWND v13; // rax
  HWND v14; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  struct IDiscRecorder2 *v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  struct IFileSystemImage *v18; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+1A8h] [rbp+A0h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = (volatile signed __int32 *)&Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)v19);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_CDBurn_BurnThread_Start, v3, 1u, &v20);
  }
  CCDBurn::_SetStatus((CCDBurn *)lpThreadParameter, 0x3118u, v3);
  CCDBurn::_SetTimeRemaining((HWND *)lpThreadParameter, 0);
  CCDBurn::_SetProgress((CCDBurn *)lpThreadParameter, 0);
  *((_QWORD *)lpThreadParameter + 93) = 0LL;
  *((_QWORD *)lpThreadParameter + 94) = 0LL;
  *((_DWORD *)lpThreadParameter + 190) = 0;
  *((_DWORD *)lpThreadParameter + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles((CCDBurn *)lpThreadParameter);
  if ( Space >= 0 )
  {
    v16 = 0LL;
    v20.Ptr = 0LL;
    Space = CCDBurn::GetSpace((CCDBurn *)(lpThreadParameter + 80), (unsigned __int64 *)&v16, &v20.Ptr);
    if ( Space >= 0 )
    {
      Space = 0;
      v5 = *((_QWORD *)lpThreadParameter + 92);
      Ptr = v20.Ptr;
      if ( v5 > v20.Ptr )
      {
        Space = CCDBurn::_SetDiscFullError((IPropertyBag **)lpThreadParameter, v5, v20.Ptr);
      }
      if ( Space >= 0 )
      {
        if ( *((_DWORD *)lpThreadParameter + 179)
          && 100LL * *((_QWORD *)lpThreadParameter + 92) / Ptr < 0x46
          && ShellMessageBoxW(g_hinst, *((HWND *)lpThreadParameter + 87), (LPCWSTR)0x313A, (LPCWSTR)0x3110, 0x134u) == 7 )
        {
          Space = -2147023673;
        }
        else
        {
          v20.Ptr = 0LL;
          v16 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)&v20);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(
                      (struct IDiscMaster2 *)v20.Ptr,
                      (const unsigned __int16 *)lpThreadParameter + 66,
                      &v16);
            if ( Space >= 0 )
            {
              ppv = 0LL;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0LL,
                        0x17u,
                        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        &ppv);
              if ( Space >= 0 )
              {
                Space = (*(__int64 (__fastcall **)(LPVOID, struct IDiscRecorder2 *))(*(_QWORD *)ppv + 96LL))(ppv, v16);
                if ( Space >= 0 )
                {
                  v7 = SysAllocString(L"Windows");
                  Space = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 240LL))(ppv, v7);
                  SysFreeString(v7);
                  if ( Space >= 0 )
                  {
                    LODWORD(v17) = 0;
                    Space = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 168LL))(ppv, &v17);
                    if ( Space >= 0 )
                    {
                      v18 = 0LL;
                      Space = CCDBurn::_CreateFilesystemImage(
                                (IPropertyBag **)lpThreadParameter,
                                (struct IDiscFormat2Data *)ppv,
                                v8,
                                &v18);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView((CCDBurn *)lpThreadParameter);
                        Space = CCDBurn::_BurnJolietImage((CCDBurn *)lpThreadParameter, v18, (IUnknown *)ppv);
                      }
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
                    }
                  }
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
        }
      }
    }
  }
  if ( *((_DWORD *)lpThreadParameter + 178) )
  {
    goto LABEL_26;
  }
  if ( Space == -2147023673 )
  {
    *((_DWORD *)lpThreadParameter + 178) = 1;
    Parent = GetParent(*((HWND *)lpThreadParameter + 87));
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_26:
    Space = 1;
    goto LABEL_27;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        Space);
    }
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)lpThreadParameter + 86), L"HR", Space);
  v13 = GetParent(*((HWND *)lpThreadParameter + 87));
  PostMessageW(v13, 0x470u, 0LL, 2LL);
  v14 = GetParent(*((HWND *)lpThreadParameter + 87));
  PostMessageW(v14, 0x471u, 1uLL, 0LL);
LABEL_27:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v19,
    Space);
  CCDBurn::Release((CCDBurn *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_CDBurn_BurnThread_Stop, v11, 1u, &v20);
  }
  Shell32LoggingTelemetry::BurnDisc::~BurnDisc(v19);
  return 0LL;
}
