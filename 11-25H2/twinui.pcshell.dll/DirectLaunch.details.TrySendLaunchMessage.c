/*
 * XREFs of ?TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V?$basic_zstring_view@G@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 * Callers:
 *     ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61579316@@@details@wil@@QEAA_NXZ
 *     ?CreateStringCopyDataStruct@details@DirectLaunch@@YA?AUtagCOPYDATASTRUCT@@V?$basic_zstring_view@G@wil@@@Z
 *     ?SendCopyDataToHandler@details@DirectLaunch@@YA_NPEAUHWND__@@AEAUtagCOPYDATASTRUCT@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 */

bool __fastcall DirectLaunch::details::TrySendLaunchMessage(HWND hWnd, _OWORD *a2, UINT a3)
{
  __int64 StringCopyDataStruct; // rax
  __int64 v8; // rax
  __int64 v9; // xmm1_8
  ULONG_PTR dwResult[2]; // [rsp+48h] [rbp-9h] BYREF
  LPARAM v11[2]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v12; // [rsp+68h] [rbp+17h]
  LPARAM lParam[2]; // [rsp+78h] [rbp+27h] BYREF
  __int64 v14; // [rsp+88h] [rbp+37h]
  _BYTE v15[24]; // [rsp+90h] [rbp+3Fh] BYREF
  DWORD dwProcessId; // [rsp+D0h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61579316>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61579316>::GetImpl'::`2'::impl) )
  {
    *(_OWORD *)dwResult = *a2;
    StringCopyDataStruct = DirectLaunch::details::CreateStringCopyDataStruct((__int64)lParam, (__int64)dwResult);
    *(_OWORD *)v11 = *(_OWORD *)StringCopyDataStruct;
    v12 = *(_QWORD *)(StringCopyDataStruct + 16);
    return DirectLaunch::details::SendCopyDataToHandler(hWnd, (LPARAM)v11, a3);
  }
  else
  {
    dwProcessId = 0;
    if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
    {
      AllowSetForegroundWindow(dwProcessId);
    }
    *(_OWORD *)v11 = *a2;
    v8 = DirectLaunch::details::CreateStringCopyDataStruct((__int64)v15, (__int64)v11);
    *(_OWORD *)lParam = *(_OWORD *)v8;
    v9 = *(_QWORD *)(v8 + 16);
    dwResult[0] = 0LL;
    v14 = v9;
    return SendMessageTimeoutW(hWnd, 0x4Au, 0LL, (LPARAM)lParam, 0x23u, a3, dwResult) != 0;
  }
}
