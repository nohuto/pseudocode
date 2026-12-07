/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e67c556ce08e3c949afc512b1e697689___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WriteCortanaAvailabilityToRegistry@CortanaAvailability@@YAJXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e67c556ce08e3c949afc512b1e697689___::Run(
        CortanaAvailability *a1,
        unsigned __int8 *a2,
        unsigned int *a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CortanaAvailability::WriteCortanaAvailabilityToRegistry(a1, a2, a3);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      249LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
}
