/*
 * XREFs of ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 * Callers:
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z
 *     _lambda_4eac433ba236deffb381b6a9968cdb22_::operator()
 *     _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
        __int64 a1,
        struct IObjectArray *a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = ((__int64 (__fastcall *)(struct IObjectArray *))a2->lpVtbl->GetCount)(a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      16LL,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4);
  }
  return a1;
}
