/*
 * XREFs of ?InternalRelease@?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z
 *     ??$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@Z
 *     ??1?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 *     ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@UICreatedProcess@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(
        volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider,ICreatedProcess>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
