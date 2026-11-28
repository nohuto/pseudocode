/*
 * XREFs of ?RequestConflictData@CConflictDialogDataDecorator@@UEAAJK@Z @ 0x1804A8D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1804A7BF4 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::RequestConflictData(CMappingData **this, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  result = CMappingData::Map(this[5], a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 48) + 40LL))(
             *(_QWORD *)(v3 + 48),
             (unsigned int)v4);
  return result;
}
