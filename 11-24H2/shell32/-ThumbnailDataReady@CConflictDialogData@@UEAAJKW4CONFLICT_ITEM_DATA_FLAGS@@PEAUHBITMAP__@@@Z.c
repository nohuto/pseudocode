/*
 * XREFs of ?ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x18049FCE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x18025EDE8 (WPP_SF_Dd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogData::ThumbnailDataReady(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned int v9; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v9 = a3;
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Au, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
  }
  if ( *(_BYTE *)(a1 + 28) && *(_QWORD *)(a1 + 64) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int))(**(_QWORD **)(a1 + 64) + 32LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3,
             a4,
             v9);
  else
    return 1LL;
}
