/*
 * XREFs of ?DestroyFrame@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F95E4
 * Callers:
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FB980 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF674 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::DestroyFrame(CSharePickerExperienceManager *this)
{
  int *v2; // rbx
  DWORD CurrentThreadId; // eax
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (int *)((char *)this + 664);
  if ( *((_DWORD *)this + 173) != 4 || *(_QWORD *)v2 )
  {
    if ( *((_DWORD *)this + 164) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 84) + 48LL))(*((_QWORD *)this + 84));
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x679,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
      *((_DWORD *)this + 164) = 0;
    }
    *(_QWORD *)v9 = 0LL;
    v5 = 0LL;
    if ( v9 != v2 )
    {
      *(_QWORD *)v9 = *(_QWORD *)v2;
      v6 = *(_QWORD *)v9;
      *(_QWORD *)v2 = 0LL;
      v5 = v6;
    }
    if ( v5 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 84) + 32LL))(*((_QWORD *)this + 84));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x681,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
    }
    *((_DWORD *)this + 173) = 4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  }
  else
  {
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) Frame already destroyed. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::DestroyFrame",
      1651,
      CurrentThreadId);
  }
  return 0LL;
}
