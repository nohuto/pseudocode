/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1801B0FF8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18009D36C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800A52D8 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800A5AA8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800A7C2C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 334) )
  {
    *((_DWORD *)this + 334) = 0;
    TrackOperation((IUnknown *)this, (__int64)L"CountDone", 0, 1u);
  }
}
