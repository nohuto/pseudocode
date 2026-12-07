/*
 * XREFs of INamedPropertyStore_SetBool
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall INamedPropertyStore_SetBool(__int64 a1, __int64 a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v3 = 0LL;
  LOWORD(v3) = 11;
  WORD4(v3) = -1;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 32LL))(a1, a2, &v3);
}
