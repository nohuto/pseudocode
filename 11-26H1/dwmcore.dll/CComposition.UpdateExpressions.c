/*
 * XREFs of ?UpdateExpressions@CComposition@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CComposition::UpdateExpressions(CComposition *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_PROCESS_EXPRESSIONS_Start,
      a3,
      1u,
      &v5);
  }
  CExpressionManager::UpdateExpressions(*((CExpressionManager **)this + 107), *((_QWORD *)this + 115), a3);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_PROCESS_EXPRESSIONS_Stop,
      v4,
      1u,
      &v5);
  }
}
