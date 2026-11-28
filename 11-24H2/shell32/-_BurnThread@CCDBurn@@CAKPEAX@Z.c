/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180254410
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18001DD90 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x18008AAD0 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1802308D8 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18024EA84 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18024EC18 (--1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18025295C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x180252CE0 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180252DE8 (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x180254158 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x180254ED0 (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180255634 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180258618 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x18025CA38 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18025CC7C (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x18025CCC8 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18025CD4C (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x18025D8F4 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCDBurn::_BurnThread(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int Space; // edi
  struct IDiscMaster2 *v5; // rdx
  unsigned __int64 v6; // rbx
  OLECHAR *v7; // rbx
  int v8; // r8d
  HWND Parent; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  HWND v13; // rax
  HWND v14; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  struct IDiscRecorder2 *v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  struct IFileSystemImage *v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19[42]; // [rsp+58h] [rbp-B0h] BYREF
  struct IDiscMaster2 *v20[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = (__int64)&Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)v19);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_CDBurn_BurnThread_Start, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  CCDBurn::_SetStatus((CCDBurn *)a1, 0x3118u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)a1, 0);
  CCDBurn::_SetProgress((CCDBurn *)a1, 0);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles((CCDBurn *)a1);
  if ( Space >= 0 )
  {
    v16 = 0LL;
    v20[0] = 0LL;
    Space = CCDBurn::GetSpace((CCDBurn *)(a1 + 80), (unsigned __int64 *)&v16, (unsigned __int64 *)v20);
    if ( Space >= 0 )
    {
      Space = 0;
      v5 = (struct IDiscMaster2 *)*((_QWORD *)a1 + 92);
      v6 = (unsigned __int64)v20[0];
      if ( v5 > v20[0] )
        Space = CCDBurn::_SetDiscFullError((CCDBurn *)a1, (unsigned __int64)v5, (unsigned __int64)v20[0]);
      if ( Space >= 0 )
      {
        if ( *((_DWORD *)a1 + 179)
          && 100LL * *((_QWORD *)a1 + 92) / v6 < 0x46
          && ShellMessageBoxW(g_hinst, *((HWND *)a1 + 87), (LPCWSTR)0x313A, (LPCWSTR)0x3110, 0x134u) == 7 )
        {
          Space = -2147023673;
        }
        else
        {
          v20[0] = 0LL;
          v16 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)v20);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(v20[0], (const unsigned __int16 *)a1 + 66, &v16);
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
                      Space = CCDBurn::_CreateFilesystemImage((CCDBurn *)a1, (struct IDiscFormat2Data *)ppv, v8, &v18);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView((CCDBurn *)a1);
                        Space = CCDBurn::_BurnJolietImage((CCDBurn *)a1, v18, (IUnknown *)ppv);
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
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v20);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_26;
  if ( Space == -2147023673 )
  {
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(*((HWND *)a1 + 87));
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_26:
    Space = 1;
    goto LABEL_27;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)Space);
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", Space);
  v13 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v13, 0x470u, 0LL, 2LL);
  v14 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v14, 0x471u, 1uLL, 0LL);
LABEL_27:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, Space);
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_CDBurn_BurnThread_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  Shell32LoggingTelemetry::BurnDisc::~BurnDisc((Shell32LoggingTelemetry::BurnDisc *)v19);
  return 0LL;
}
