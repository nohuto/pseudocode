/*
 * XREFs of wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(HSTRING_HEADER *a1)
{
  __int64 *Reserved1; // rbx
  wil *v4; // rcx

  Reserved1 = (__int64 *)a1->Reserved.Reserved1;
  if ( *((_QWORD *)a1->Reserved.Reserved1 + 28) == *((_QWORD *)a1->Reserved.Reserved1 + 29) )
  {
    try
    {
      std::vector<ShellExperienceListener>::_Emplace_reallocate<ShellExperienceListener>(
        Reserved1 + 27,
        *((_QWORD *)a1->Reserved.Reserved1 + 28),
        *(_QWORD *)&a1->Reserved.Reserved2[8]);
    }
    catch ( ... )
    {
      return (unsigned int)wil::ResultFromCaughtException(v4);
    }
  }
  else
  {
    ShellExperienceListener::ShellExperienceListener(
      *((_QWORD *)a1->Reserved.Reserved1 + 28),
      *(_QWORD *)&a1->Reserved.Reserved2[8]);
    Reserved1[28] += 40LL;
  }
  ***(_QWORD ***)&a1->Reserved.Reserved2[16] = *((_QWORD *)a1->Reserved.Reserved1 + 37);
  return 0LL;
}
