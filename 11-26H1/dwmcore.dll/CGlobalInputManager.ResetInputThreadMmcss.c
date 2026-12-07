/*
 * XREFs of ?ResetInputThreadMmcss@CGlobalInputManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetInputThreadMmcss@CInputManager@@UEAAJXZ
 *     ?TriggerMmcss@CKst@@QEAAJXZ
 */

__int64 __fastcall CGlobalInputManager::ResetInputThreadMmcss(wil::details ***this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  wil::details **v5; // rcx
  signed __int32 v6; // eax

  v2 = CInputManager::ResetInputThreadMmcss((CInputManager *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = this[38];
    if ( v5 )
    {
      v6 = CKst::TriggerMmcss(v5);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x49u, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x44u, 0LL);
  }
  return v3;
}
