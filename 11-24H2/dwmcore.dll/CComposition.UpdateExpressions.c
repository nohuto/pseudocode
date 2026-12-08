/*
 * XREFs of ?UpdateExpressions@CComposition@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CComposition::UpdateExpressions(CComposition *this, __int64 a2, __int64 a3)
{
  CExpressionManager *v4; // rsi
  __int64 v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_PROCESS_EXPRESSIONS_Start,
      a3,
      1u,
      &v8);
  }
  v4 = (CExpressionManager *)*((_QWORD *)this + 108);
  v5 = *((_QWORD *)this + 116);
  v6 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 44) + 24LL))(
                    *((_QWORD *)this + 44),
                    a2,
                    a3);
  CExpressionManager::UpdateExpressions(v4, *v6, v5);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_PROCESS_EXPRESSIONS_Stop,
      v7,
      1u,
      &v8);
  }
}
