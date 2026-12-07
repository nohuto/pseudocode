/*
 * XREFs of ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 * Callers:
 *     ?InternalGetDXGIFactory@CDisplayManager@@AEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 */

__int64 __fastcall CDisplayManager::UpdateDXGIFactory(CDisplayManager *this)
{
  signed __int32 updated; // eax
  unsigned __int32 v2; // ebx

  updated = CDisplayManager::InternalUpdateDXGIFactory(this);
  v2 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0xF9u, 0LL);
    LOBYTE(word_18044D040) = 1;
    ScheduleCompositionPass(0, 0x80000u);
  }
  return v2;
}
