/*
 * XREFs of CoCreateInstanceAsSystem
 * Callers:
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateCOMTaskServerObject
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  wil *v6; // r8
  __int64 v7; // r9
  int COMTaskServerObject; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v13; // [rsp+20h] [rbp-188h]
  LPVOID v14[2]; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *a3 = 0LL;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
  v15[0] = (volatile signed __int32 *)&CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
  v14[0] = 0LL;
  COMTaskServerObject = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v13, v14);
  v9 = COMTaskServerObject;
  if ( COMTaskServerObject < 0 )
  {
    v10 = (unsigned int)COMTaskServerObject;
    v11 = 127LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v11, (__int64)"shell\\lib\\comtaskserverutil.cpp", (const char *)v10);
    goto LABEL_9;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v14[0] + 24LL))(
         v14[0],
         &CLSID_ImageSanitizationBroker,
         0LL,
         &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
         a3);
  if ( v9 != -2147024891 )
  {
    if ( v9 >= 0 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v15);
      v9 = 0;
      goto LABEL_9;
    }
    v10 = (unsigned int)v9;
    v11 = 131LL;
    goto LABEL_7;
  }
  v9 = -2147024891;
LABEL_9:
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::~com_ptr_t<ICreateObject,wil::err_returncode_policy>((__int64 *)v14);
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem(v15);
  return (unsigned int)v9;
}
