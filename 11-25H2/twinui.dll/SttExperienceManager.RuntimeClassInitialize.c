/*
 * XREFs of ?RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SttExperienceManager::RuntimeClassInitialize(SttExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (SttExperienceManager *)((char *)this + 48),
         &GUID_f600b2ee_05da_4ddf_a779_a58a432107a8);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    192LL,
    (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
