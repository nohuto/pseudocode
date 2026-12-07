/*
 * XREFs of ?ClearShape@CCursorState@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 *     McTemplateU0qqtt_EventWriteTransfer
 */

void __fastcall CCursorState::ClearShape(CCursorState *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  std::_Ref_count_base *v4[2]; // [rsp+30h] [rbp-18h] BYREF

  EnterCriticalSection(&g_CursorManager);
  if ( *((_QWORD *)this + 23) )
  {
    *(_OWORD *)v4 = 0LL;
    std::shared_ptr<CRegion>::operator=((_QWORD *)this + 5, (__int64 *)v4);
    if ( v4[1] )
    {
      std::_Ref_count_base::_Decref(v4[1]);
    }
    *((_BYTE *)this + 23) = 1;
    CCursorState::ScheduleCompositionPass(this);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000000) != 0 )
    {
      McTemplateU0qqtt_EventWriteTransfer(v3, v2, 0LL, 0, 0, 1);
    }
  }
  LeaveCriticalSection(&g_CursorManager);
}
