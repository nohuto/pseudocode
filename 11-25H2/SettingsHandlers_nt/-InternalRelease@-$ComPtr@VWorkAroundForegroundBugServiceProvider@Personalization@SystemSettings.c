/*
 * XREFs of ?InternalRelease@?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180177ED8
 * Callers:
 *     ??$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@Z @ 0x18016F494 (--$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V12.c)
 *     ??1?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180171B38 (--1-$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microso.c)
 *     ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180178020 (-Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x180280374 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPE.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x180280D10 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@UICreatedProcess@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801798D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider,ICreatedProcess>::Release(v1);
  }
  return result;
}
