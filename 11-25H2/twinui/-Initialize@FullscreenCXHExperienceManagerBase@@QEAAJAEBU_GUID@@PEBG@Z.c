/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180080C84
 * Callers:
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x180104654 (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VOOBEContinuationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180279EA8 (--$MakeAndInitialize@VOOBEContinuationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18027C27C (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180080D44 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800C334C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::Initialize(
        HSTRING *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  char *v3; // rbx
  HANDLE EventW; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char *)(this + 37);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW != *((HANDLE *)v3 + 1) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(v3);
    *((_QWORD *)v3 + 1) = EventW;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 39);
  if ( v7 < 0 )
  {
    v8 = 23LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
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
