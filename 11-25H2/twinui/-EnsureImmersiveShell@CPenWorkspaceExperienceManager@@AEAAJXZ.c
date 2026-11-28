/*
 * XREFs of ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ED734
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180064A6C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x1801ED128 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801EE370 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::EnsureImmersiveShell(CPenWorkspaceExperienceManager *this)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 592);
  if ( *((_QWORD *)this + 74) )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v3 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x989,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)Instance);
  return v3;
}
