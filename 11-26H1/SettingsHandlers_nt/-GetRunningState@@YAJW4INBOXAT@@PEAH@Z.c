/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18023C9BC
 * Callers:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180093E24 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18023D3BC (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800615BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800935B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

__int64 __fastcall GetRunningState(int a1, int *a2, __int64 a3)
{
  int v3; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  HRESULT v13; // ebx
  wchar_t *v14; // r8
  HANDLE MutexW; // rsi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-218h] BYREF

  v3 = 0;
  if ( !a2 )
    return 2147500035LL;
  Name[0] = 0;
  if ( !a1 )
  {
    v14 = (wchar_t *)L"NarratorRunning";
    goto LABEL_24;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    v14 = L"MSScreenMagnifierAlreadyExistsMutex";
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v14 = L"OSKRunning";
    goto LABEL_24;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v14 = L"colorFilteringActive";
    goto LABEL_24;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v14 = L"CursorIndicatorRunning";
    goto LABEL_24;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14 = L"speechreco";
    goto LABEL_24;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
      1u,
      a3);
    v14 = L"livecaptions";
    goto LABEL_24;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v14 = L"voiceaccess";
    goto LABEL_24;
  }
  if ( v12 == 1 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
    {
      v13 = -2147024809;
      goto LABEL_25;
    }
    v14 = L"screenTintActive";
LABEL_24:
    v13 = StringCchCopyW((unsigned __int16 *)Name, 0x100uLL, (size_t *)v14);
LABEL_25:
    if ( v13 < 0 )
      return (unsigned int)v13;
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_31:
        CloseHandle(MutexW);
        *a2 = v3;
        return (unsigned int)v13;
      }
      if ( LastError == 183 )
      {
        v3 = 1;
        goto LABEL_31;
      }
    }
    return (unsigned int)-2147418113;
  }
  return (unsigned int)-2147024809;
}
