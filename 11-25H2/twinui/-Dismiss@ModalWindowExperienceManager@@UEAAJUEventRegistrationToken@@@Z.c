/*
 * XREFs of ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180267290
 * Callers:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180267330 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x18010D23C (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18026D78C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x18026E7B8 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ModalWindowExperienceManager::Dismiss(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 value; // [rsp+38h] [rbp+10h] BYREF

  value = a2.value;
  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing view",
    (unsigned __int64 *)&value);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 42) + 88LL))(
           *((_QWORD *)this + 42),
           a2.value);
    if ( v4 < 0 )
    {
      v5 = 1086LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else
  {
    v4 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           (ModalWindowExperienceManager *)((char *)this - 120),
           a2);
    if ( v4 < 0 )
    {
      v5 = 1089LL;
      goto LABEL_6;
    }
  }
  return (unsigned int)v4;
}
