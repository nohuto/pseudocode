/*
 * XREFs of _lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()
 * Callers:
 *     ?ShouldShowGripper@TouchEdgeGestureManager@@AEAA_NXZ
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??$IsUWPFullScreenExclusiveMode@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z
 *     ?release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
bool __fastcall lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()(IUnknown ***a1)
{
  bool v1; // si
  int v2; // eax
  void *v3; // rbx
  __int64 (__fastcall *v4)(void *, ApplicationViewHelpers **); // rdi
  int v5; // eax
  struct IImmersiveApplication **v6; // r8
  int ApplicationFromView; // eax
  int v8; // eax
  int FailIf; // ebx
  int v11; // [rsp+20h] [rbp-39h]
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-21h] BYREF
  struct IPropertyStore *v14; // [rsp+40h] [rbp-19h] BYREF
  ApplicationViewHelpers *v15; // [rsp+48h] [rbp-11h] BYREF
  __int64 v16; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT propvarIn; // [rsp+58h] [rbp-1h] BYREF
  __int128 v18; // [rsp+70h] [rbp+17h] BYREF
  int v19; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  bool v21; // [rsp+C0h] [rbp+67h] BYREF
  int v22; // [rsp+C8h] [rbp+6Fh] BYREF
  int v23; // [rsp+D0h] [rbp+77h] BYREF
  LONG plRet; // [rsp+D8h] [rbp+7Fh] BYREF

  v1 = 0;
  v21 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         **a1,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &ppvOut) >= 0 )
  {
    v22 = 0;
    v2 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &v22);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        346LL,
        (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
        (const char *)(unsigned int)v2,
        v11);
    }
    if ( v22 )
    {
      v15 = 0LL;
      v3 = ppvOut;
      v4 = *(__int64 (__fastcall **)(void *, ApplicationViewHelpers **))(*(_QWORD *)ppvOut + 80LL);
      winrt::com_ptr<IApplicationView>::release_ref(&v15);
      v5 = v4(v3, &v15);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          350LL,
          (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
          (const char *)(unsigned int)v5,
          v11);
      }
      v12 = 0LL;
      ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v15,
                              (struct IApplicationView *)&v12,
                              v6);
      if ( ApplicationFromView < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          352LL,
          (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
          (const char *)(unsigned int)ApplicationFromView,
          v11);
      }
      v23 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, &v23);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          354LL,
          (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
          (const char *)(unsigned int)v8,
          v11);
      }
      if ( v23 )
      {
        v14 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v12 + 48LL))(
               v12,
               0LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v14) >= 0 )
        {
          wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v16, v14);
          plRet = 0;
          propvarIn.vt = 0;
          v18 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
          v19 = 11;
          FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                     &v16,
                     (__int64)&v18,
                     &propvarIn);
          if ( FailIf >= 0 )
          {
            if ( propvarIn.vt )
            {
              FailIf = PropVariantToInt32(&propvarIn, &plRet);
            }
            else
            {
              FailIf = -2147023728;
            }
          }
          PropVariantClear(&propvarIn);
          if ( FailIf >= 0 )
          {
            v1 = plRet == 1;
            v21 = plRet == 1;
          }
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v16);
        }
        if ( v14 )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v14);
        }
      }
      if ( v12 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v12);
      }
      winrt::com_ptr<IApplicationView>::release_ref(&v15);
    }
  }
  TouchEdgeGestureTelemetry::IsUWPFullScreenExclusiveMode<bool &>((char *)&v21);
  if ( ppvOut )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&ppvOut);
  }
  return v1;
}
