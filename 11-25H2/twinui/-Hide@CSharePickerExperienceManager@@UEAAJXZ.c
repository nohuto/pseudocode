/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1801FAC10
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F94F4 (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FADF0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF674 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::Hide(CSharePickerExperienceManager *this)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // eax
  DWORD v4; // eax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  int v8; // eax
  HWND LastActivePopup; // rax
  DWORD v10; // eax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  HWND v15; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)this + 173) == 3 )
  {
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) Already in Hiding state, skipping re-entrant Hide(). ThreadId=%u",
      "CSharePickerExperienceManager::Hide",
      736LL,
      CurrentThreadId);
  }
  else if ( *((_QWORD *)this + 83) )
  {
    *((_DWORD *)this + 173) = 3;
    v4 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) State set to Hiding by Hide() method (likely called from Destroy()). ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::Hide",
      748,
      v4);
    if ( *((_QWORD *)this + 83) )
    {
      CSharePickerExperienceManager::HideInternal(this);
      v14 = 0LL;
      v5 = *((_QWORD *)this + 83);
      v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v7 = v6(v5, &v14);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2F2,
          (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v7,
          v12);
      v15 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v14 + 24LL))(v14, &v15);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2F4,
          (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v12);
      if ( GetForegroundWindow() == v15 && !SetForegroundWindow(*((HWND *)this + 101)) )
      {
        LastActivePopup = GetLastActivePopup(*((HWND *)this + 12));
        SetForegroundWindow(LastActivePopup);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      v10 = GetCurrentThreadId();
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        "%S(%d) No frame to hide. ThreadId=%u",
        "CSharePickerExperienceManager::Hide",
        768LL,
        v10);
    }
  }
  else
  {
    v3 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) No frame exists, setting state to Destroyed without transitioning through Hiding. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::Hide",
      743,
      v3);
    *((_DWORD *)this + 173) = 4;
  }
  return 0LL;
}
