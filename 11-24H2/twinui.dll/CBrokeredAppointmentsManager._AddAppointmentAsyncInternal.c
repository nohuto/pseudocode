/*
 * XREFs of ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 * Callers:
 *     ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 *     ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 * Callees:
 *     ??$MakeAsyncOperationHelper@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z
 *     ??$MakeOpLambda@$0A@VCHSTRINGResult@Internal@Windows@@V_lambda_057af976da9836dcb104ef90399b8150_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@$$QEAV_lambda_057af976da9836dcb104ef90399b8150_@@@Z
 *     ??1_lambda_057af976da9836dcb104ef90399b8150_@@QEAA@XZ
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
        __int64 (__fastcall ***a1)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *),
        __int128 *a2,
        int a3,
        __int64 *a4)
{
  int CallingApplicationWindowAndVerifyVisibility; // edi
  PWSTR v9; // rbx
  unsigned __int16 **v10; // rdx
  void **v11; // r8
  __int128 v12; // xmm0
  char *v13; // rax
  __int64 v14; // r8
  PWSTR v16; // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+28h] [rbp-58h] BYREF
  int v18; // [rsp+30h] [rbp-50h]
  HWND v19; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v21)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *); // [rsp+50h] [rbp-30h] BYREF
  __int128 v22; // [rsp+58h] [rbp-28h]
  int v23; // [rsp+68h] [rbp-18h]

  *a4 = 0LL;
  if ( a1 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a1);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues((struct Windows::ApplicationModel::Appointments::IAppointment *)a1);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        v19 = 0LL;
        v9 = 0LL;
        v16 = 0LL;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        &v19,
                                                        0LL);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0LL);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                          &v16,
                                                          v10,
                                                          v11);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v9 = v16;
          }
          else
          {
            v17 = (__int64)a1;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
            v20[0] = v16;
            v20[1] = v19;
            v21 = a1;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
            v12 = *a2;
            v18 = 0;
            v23 = a3;
            v22 = v12;
            v17 = 0x400000001LL;
            v13 = Windows::Internal::MakeOpLambda<0,Windows::Internal::CHSTRINGResult,_lambda_057af976da9836dcb104ef90399b8150_,>((__int64)v20);
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler>(
                                                            (__int64)&v17,
                                                            a4,
                                                            v14,
                                                            (__int64)v13);
            _lambda_057af976da9836dcb104ef90399b8150_::~_lambda_057af976da9836dcb104ef90399b8150_((_lambda_057af976da9836dcb104ef90399b8150_ *)v20);
            CoTaskMemFree(0LL);
            ((void (__fastcall *)(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *)))(*a1)[2])(a1);
          }
        }
        CoTaskMemFree(v9);
      }
    }
  }
  else
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    OriginateErrorWithResourceString(0x80004003, 0LL, 0x2BC6u);
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
