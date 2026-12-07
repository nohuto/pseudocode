/*
 * XREFs of wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(__int64 *a1)
{
  __int64 v2; // rbx
  wil *v4; // rcx

  v2 = *a1;
  if ( *(_QWORD *)(*a1 + 224) == *(_QWORD *)(*a1 + 232) )
  {
    try
    {
      std::vector<ShellExperienceListener>::_Emplace_reallocate<ShellExperienceListener>(
        (__int64 *)(v2 + 216),
        *(_QWORD *)(*a1 + 224),
        a1[1]);
    }
    catch ( ... )
    {
      return (unsigned int)wil::ResultFromCaughtException(v4);
    }
  }
  else
  {
    ShellExperienceListener::ShellExperienceListener(*(_QWORD *)(*a1 + 224), a1[1]);
    *(_QWORD *)(v2 + 224) += 40LL;
  }
  **(_QWORD **)a1[2] = *(_QWORD *)(*a1 + 296);
  return 0LL;
}
