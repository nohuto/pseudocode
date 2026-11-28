/*
 * XREFs of ?get_InstanceStartDate@CReplaceAppointmentOperation@@UEAAJPEAPEAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180165EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::get_InstanceStartDate(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a2 = *(_QWORD *)(a1 + 104);
  }
  return 0LL;
}
