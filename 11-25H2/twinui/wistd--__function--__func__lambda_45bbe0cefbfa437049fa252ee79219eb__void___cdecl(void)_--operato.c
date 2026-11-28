/*
 * XREFs of wistd::__function::__func__lambda_45bbe0cefbfa437049fa252ee79219eb__void___cdecl(void)_::operator() @ 0x180204420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x1800CD61C (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C378 (-InternalRelease@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x180205D80 (-InternalAddRef@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_45bbe0cefbfa437049fa252ee79219eb__void___cdecl_void__::operator()(
        __int64 a1)
{
  ExperienceManagerUtils *v1; // r8
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalAddRef(&v5);
  v2 = CSoftLandingExperienceManager::PostTargetedMessage(v1, 1u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29D,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  return Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(&v5);
}
