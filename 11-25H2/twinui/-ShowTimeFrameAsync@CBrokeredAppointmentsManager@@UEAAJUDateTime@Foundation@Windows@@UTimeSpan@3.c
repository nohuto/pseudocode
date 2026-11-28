/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x180163D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x18015A998 (--$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDeleg.c)
 *     ??$MakeOpLambda@$0A@VCNoResult@Internal@Windows@@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@$$QEAV_lambda_18de8cc4bee1270ed06cf4436492d081_@@@Z @ 0x18015AC24 (--$MakeOpLambda@$0A@VCNoResult@Internal@Windows@@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@$$V.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180164CC0 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int CallingApplicationWindowAndVerifyVisibility; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int16 *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  _DWORD v15[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+48h] [rbp-11h]
  __int64 v18; // [rsp+50h] [rbp-9h]
  char v19; // [rsp+58h] [rbp-1h]
  _QWORD v20[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v21[3]; // [rsp+70h] [rbp+17h] BYREF
  char v22; // [rsp+88h] [rbp+2Fh]
  HWND v23; // [rsp+90h] [rbp+37h]
  HWND v24; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v24 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v24,
                                                  &v16);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    v8 = v17;
    v17 = 0LL;
    v15[2] = 0;
    v21[1] = v8;
    v9 = v18;
    v18 = 0LL;
    v21[2] = v9;
    v10 = v16;
    v16 = 0LL;
    v21[0] = v10;
    v23 = v24;
    v20[0] = a2;
    v20[1] = a3;
    v22 = 0;
    v19 = 1;
    v15[0] = 1;
    v15[1] = 4;
    v11 = Windows::Internal::MakeOpLambda<0,Windows::Internal::CNoResult,_lambda_18de8cc4bee1270ed06cf4436492d081_,>((__int64)v20);
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                    a4,
                                                    (__int64)v15,
                                                    v12,
                                                    v13,
                                                    (void (__fastcall ***)(_QWORD, __int64))v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
