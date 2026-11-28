/*
 * XREFs of ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x180396B7C
 * Callers:
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1802C7D4C (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIDeviceAssociationAndAccessHelperFactory@Internal@Casting@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDeviceAssociationAndAccessHelperFactory@Internal@Casting@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180396ACC (--$GetActivationFactory@V-$ComPtr@UIDeviceAssociationAndAccessHelperFactory@Internal@Casting@Med.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x180396CF4 (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x180396D34 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x180396EBC (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DisconnectDisplay(HSTRING a1, unsigned __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v4; // rcx
  DisplayPickerHelperTelemetry *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, _QWORD, __int64, unsigned int, int, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = a2;
  if ( DisplayPickerHelperTelemetry::IsEnabled((unsigned __int8)a1, a2) )
  {
    v5 = (DisplayPickerHelperTelemetry *)wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
                                           v4,
                                           _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
    DisplayPickerHelperTelemetry::TraceDbgMsg_(v5, L"DisconnectDisplay(%ls, %d) ", a1, v2);
  }
  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.Casting.Internal.DeviceAssociationAndAccessHelper",
    0x40u,
    0x3Fu);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelperFactory>>(
         v16,
         &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v14;
    v13 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, __int64, unsigned int, int, __int64 *))(*(_QWORD *)v14 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    v10 = v9(v8, a1, 0LL, 5LL, v2, 2, &v13);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 104LL))(v13);
      v7 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        v7 = 0;
        goto LABEL_11;
      }
      v11 = 317LL;
    }
    else
    {
      v11 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return v7;
}
