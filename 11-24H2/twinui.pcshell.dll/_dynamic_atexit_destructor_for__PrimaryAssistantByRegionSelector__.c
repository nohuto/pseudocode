/*
 * XREFs of _dynamic_atexit_destructor_for__PrimaryAssistantByRegionSelector__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall dynamic_atexit_destructor_for__PrimaryAssistantByRegionSelector__()
{
  void *v0; // rdx

  if ( qword_18094B2F8 )
  {
    v0 = &PrimaryAssistantByRegionSelector;
    LOBYTE(v0) = qword_18094B2F8 != (_QWORD)&PrimaryAssistantByRegionSelector;
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)qword_18094B2F8 + 32LL))(qword_18094B2F8, v0);
    qword_18094B2F8 = 0LL;
  }
}
