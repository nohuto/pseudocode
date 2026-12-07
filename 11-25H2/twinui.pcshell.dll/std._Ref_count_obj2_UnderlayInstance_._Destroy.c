/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VUnderlayInstance@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Ref_count_obj2<UnderlayInstance>::_Destroy(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, _QWORD); // rcx

  v1 = (__int64 (__fastcall ***)(_QWORD, _QWORD))(*(int *)(*(_QWORD *)(a1 + 40) + 4LL) + a1 + 40);
  return (**v1)(v1, 0LL);
}
