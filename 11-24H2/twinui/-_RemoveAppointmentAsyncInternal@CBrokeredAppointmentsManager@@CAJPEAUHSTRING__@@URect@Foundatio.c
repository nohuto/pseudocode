/*
 * XREFs of ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180164CDC
 * Callers:
 *     ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180163AC0 (-ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@W.c)
 *     ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180163B00 (-ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__.c)
 *     ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180163B40 (-ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18015A954 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     ??$MakeOpLambda@$0A@V?$CBasicResult@E$0A@@Internal@Windows@@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@$$QEAV_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Z @ 0x18015A9AC (--$MakeOpLambda@$0A@V-$CBasicResult@E$0A@@Internal@Windows@@V_lambda_d8c49c8fa3285360fd222d9d6c5.c)
 *     ??1_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAA@XZ @ 0x18015C14C (--1_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAA@XZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801615A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180164BB0 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18038A23C (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
        HSTRING string,
        __int128 *a2,
        int a3,
        __int64 *a4,
        __int64 *a5)
{
  void *v5; // rbx
  int CallingApplicationWindowAndVerifyVisibility; // edi
  unsigned __int16 **v11; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // dl
  LPVOID v17; // r8
  __int128 v18; // xmm0
  char *v19; // rax
  __int64 v20; // r8
  _BYTE v22[12]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  HWND v24; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v25; // [rsp+40h] [rbp-40h] BYREF
  __int128 v26; // [rsp+48h] [rbp-38h]
  int v27; // [rsp+58h] [rbp-28h]
  char v28; // [rsp+5Ch] [rbp-24h]
  __int64 v29; // [rsp+60h] [rbp-20h]
  LPVOID v30; // [rsp+68h] [rbp-18h]
  HWND v31; // [rsp+70h] [rbp-10h]

  v5 = 0LL;
  v24 = 0LL;
  pv = 0LL;
  *a5 = 0LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v24,
                                                  0LL);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                    (CallerIdentity *)&pv,
                                                    v11);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      if ( WindowsIsStringEmpty(string) )
      {
        CallingApplicationWindowAndVerifyVisibility = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
      }
      else
      {
        *(_QWORD *)v22 = 0LL;
        CoTaskMemFree(0LL);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        CallingApplicationWindowAndVerifyVisibility = _AllocString<CTCoAllocPolicy>(v14, v13, StringRawBuffer, v22);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v5 = *(void **)v22;
        }
        else
        {
          v15 = 0LL;
          if ( a4 )
          {
            v15 = *a4;
            v16 = 1;
          }
          else
          {
            v16 = 0;
          }
          v17 = pv;
          v18 = *a2;
          v29 = v15;
          v25 = *(LPVOID *)v22;
          v26 = v18;
          pv = 0LL;
          v27 = a3;
          v28 = v16;
          v30 = v17;
          v31 = v24;
          *(_DWORD *)v22 = 1;
          *(_QWORD *)&v22[4] = 4LL;
          v19 = Windows::Internal::MakeOpLambda<0,Windows::Internal::CBasicResult<unsigned char,0>,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,>((__int64)&v25);
          CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
                                                          (__int64)v22,
                                                          a5,
                                                          v20,
                                                          (__int64)v19);
          _lambda_d8c49c8fa3285360fd222d9d6c5e0a24_::~_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_(&v25);
          CoTaskMemFree(0LL);
          CoTaskMemFree(0LL);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
