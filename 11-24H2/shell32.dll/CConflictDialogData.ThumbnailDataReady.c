/*
 * XREFs of ?ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Dd
 */

__int64 __fastcall CConflictDialogData::ThumbnailDataReady(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0x6Au, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2, a3);
  }
  if ( *(_BYTE *)(a1 + 28) && *(_QWORD *)(a1 + 64) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 64) + 32LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3,
             a4);
  }
  else
  {
    return 1LL;
  }
}
