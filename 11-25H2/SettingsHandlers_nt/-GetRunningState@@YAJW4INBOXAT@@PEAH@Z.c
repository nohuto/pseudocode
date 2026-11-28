/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180292A30
 * Callers:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18003C4F0 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1802933B4 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180037990 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800B5AA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall GetRunningState(int a1, int *a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  HRESULT v14; // ebx
  wchar_t *v15; // r8
  HANDLE MutexW; // rsi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-218h] BYREF

  v4 = 0;
  if ( !a2 )
    return 2147500035LL;
  Name[0] = 0;
  if ( !a1 )
  {
    v15 = (wchar_t *)L"NarratorRunning";
    goto LABEL_24;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    v15 = L"MSScreenMagnifierAlreadyExistsMutex";
    goto LABEL_24;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v15 = L"OSKRunning";
    goto LABEL_24;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v15 = L"colorFilteringActive";
    goto LABEL_24;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v15 = L"CursorIndicatorRunning";
    goto LABEL_24;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v15 = L"speechreco";
    goto LABEL_24;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v15 = L"livecaptions";
    goto LABEL_24;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = L"voiceaccess";
    goto LABEL_24;
  }
  if ( v13 == 1 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
    {
      v14 = -2147024809;
      goto LABEL_25;
    }
    v15 = L"screenTintActive";
LABEL_24:
    v14 = StringCchCopyW((unsigned __int16 *)Name, 0x100uLL, (size_t *)v15);
LABEL_25:
    if ( v14 < 0 )
      return (unsigned int)v14;
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_31:
        CloseHandle(MutexW);
        *a2 = v4;
        return (unsigned int)v14;
      }
      if ( LastError == 183 )
      {
        v4 = 1;
        goto LABEL_31;
      }
    }
    return (unsigned int)-2147418113;
  }
  return (unsigned int)-2147024809;
}
