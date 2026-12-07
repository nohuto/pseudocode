/*
 * XREFs of ?WaitForLsmSyncEvent@CSession@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_dd
 */

void __fastcall CSession::WaitForLsmSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD LastError; // ebx
  DWORD v3; // edi

  v1 = (void *)*((_QWORD *)this + 38);
  LastError = 0;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0xFFFFFFFF);
    if ( v3 == -1 )
    {
      LastError = GetLastError();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
        v3,
        LastError);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
}
