/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 * Callees:
 *     ??$?0V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@?$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@Z
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$MakeAsyncOperationHelper@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z
 *     ??1_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
        HSTRING string,
        __int64 (__fastcall ***a2)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *),
        __int64 a3,
        int a4,
        __int64 *a5,
        __int64 *a6)
{
  void *v6; // rbx
  signed int CallingApplicationWindowAndVerifyVisibility; // esi
  UINT v11; // r8d
  PWSTR v12; // rdi
  unsigned __int16 **v13; // rdx
  void **v14; // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  char v19; // r15
  __int128 v20; // xmm0
  void *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  PWSTR v25; // [rsp+20h] [rbp-69h] BYREF
  void *v26; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v27[2]; // [rsp+30h] [rbp-59h] BYREF
  HWND v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v29)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *); // [rsp+48h] [rbp-41h] BYREF
  void *v30; // [rsp+50h] [rbp-39h] BYREF
  __int128 v31; // [rsp+58h] [rbp-31h]
  int v32; // [rsp+68h] [rbp-21h]
  char v33; // [rsp+6Ch] [rbp-1Dh]
  __int64 v34; // [rsp+70h] [rbp-19h]
  PWSTR v35; // [rsp+78h] [rbp-11h]
  HWND v36; // [rsp+80h] [rbp-9h]
  __int64 (__fastcall ***v37)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *); // [rsp+88h] [rbp-1h] BYREF

  v6 = 0LL;
  v27[0] = a3;
  *a6 = 0LL;
  if ( !a2 )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    v11 = 11206;
LABEL_5:
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, v11);
    return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
  }
  if ( WindowsIsStringEmpty(string) )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147024809;
    v11 = 11208;
    goto LABEL_5;
  }
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a2);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues((struct Windows::ApplicationModel::Appointments::IAppointment *)a2);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      v28 = 0LL;
      v25 = 0LL;
      v12 = 0LL;
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                      &v28,
                                                      0LL);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        CoTaskMemFree(0LL);
        CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(&v25, v13, v14);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v12 = v25;
        }
        else
        {
          v26 = 0LL;
          CoTaskMemFree(0LL);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          CallingApplicationWindowAndVerifyVisibility = _AllocString<CTCoAllocPolicy>(v17, v16, StringRawBuffer, &v26);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v12 = v25;
            v6 = v26;
          }
          else
          {
            v18 = 0LL;
            if ( a5 )
            {
              v18 = *a5;
              v19 = 1;
            }
            else
            {
              v19 = 0;
            }
            v29 = a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
            v30 = v26;
            v35 = v25;
            v32 = a4;
            v33 = v19;
            v20 = *(_OWORD *)v27[0];
            v34 = v18;
            v31 = v20;
            v36 = v28;
            v37 = a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v37);
            LODWORD(v27[0]) = 1;
            *(_QWORD *)((char *)v27 + 4) = 4LL;
            v21 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v21 )
            {
              v23 = Windows::Internal::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>(
                      (__int64)v21,
                      (__int64)&v30);
            }
            else
            {
              v23 = 0LL;
            }
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler>(
                                                            (__int64)v27,
                                                            a6,
                                                            v22,
                                                            v23);
            _lambda_05f3cc7b8d847fd5ad9f7c464deabe87_::~_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_((_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_ *)&v30);
            CoTaskMemFree(0LL);
            CoTaskMemFree(0LL);
            ((void (__fastcall *)(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *)))(*a2)[2])(a2);
          }
          CoTaskMemFree(v6);
        }
      }
      CoTaskMemFree(v12);
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
