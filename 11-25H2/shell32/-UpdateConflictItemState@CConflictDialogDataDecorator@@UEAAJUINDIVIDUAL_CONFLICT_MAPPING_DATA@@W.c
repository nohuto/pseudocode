/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804AB420
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAW4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804A7600 (-GetGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAW4CONF.c)
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1804A7BF4 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::UpdateConflictItemState(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  result = CMappingData::Map(*(CMappingData **)(a1 + 40), a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v9);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(
               *(_QWORD *)(a1 + 48),
               v9,
               a3);
    if ( (int)result >= 0 )
    {
      v8 = 1;
      if ( a3 == 1 )
      {
        if ( a4 != 2 )
          v8 = -1;
        *(_DWORD *)(a1 + 72) += v8;
        if ( HIDWORD(v9) )
          *(_DWORD *)(a1 + 80) += v8;
      }
      else
      {
        if ( a4 != 2 )
          v8 = -1;
        *(_DWORD *)(a1 + 76) += v8;
        if ( HIDWORD(v9) )
          *(_DWORD *)(a1 + 84) += v8;
      }
      LODWORD(v9) = 0;
      result = CConflictDialogDataDecorator::GetGlobalConflictState(a1 + 8, a3, (int *)&v9);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
                 *(_QWORD *)(a1 + 56),
                 a3,
                 (unsigned int)v9);
    }
  }
  return result;
}
