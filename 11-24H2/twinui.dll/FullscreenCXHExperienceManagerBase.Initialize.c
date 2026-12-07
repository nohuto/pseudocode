/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VOOBEContinuationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        HSTRING *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  char *v3; // rbx
  HANDLE EventW; // rsi
  HRESULT v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const WCHAR *v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  v3 = (char *)(this + 37);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != *((HANDLE *)v3 + 1) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v3);
    *((_QWORD *)v3 + 1) = EventW;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 39, &v11);
  if ( v7 < 0 )
  {
    v8 = 23LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = CImmersiveShellComponent::RegisterServiceInformation((CImmersiveShellComponent *)(this + 5), a2);
  if ( v7 < 0 )
  {
    v8 = 24LL;
    goto LABEL_5;
  }
  return 0LL;
}
