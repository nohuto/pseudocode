/*
 * XREFs of ?SwapAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     ?CheckAndUpdateHostedAumid@CScreenClippingExperienceManager@@AEAAJXZ
 * Callees:
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSingleViewShellExperience::SwapAumid(CSingleViewShellExperience *this, HSTRING a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 56LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 14));
  if ( v3 < 0 )
  {
    v4 = 193LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v7);
  if ( v3 < 0 )
  {
    v4 = 194LL;
    goto LABEL_3;
  }
  v3 = CSingleViewShellExperience::RegisterAumid(
         this,
         *((volatile int **)this + 1),
         (struct EventRegistrationToken *)this + 14);
  if ( v3 < 0 )
  {
    v4 = 195LL;
    goto LABEL_3;
  }
  return 0LL;
}
