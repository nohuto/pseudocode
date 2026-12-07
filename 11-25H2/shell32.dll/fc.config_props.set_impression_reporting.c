/*
 * XREFs of ?set_impression_reporting@config_props@fc@@UEBAXW4impression_kind@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall fc::config_props::set_impression_reporting(__int64 a1, unsigned int a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a1 + 16); i; i = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 64LL))(i) )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)i + 32LL))(i, a2);
  }
}
