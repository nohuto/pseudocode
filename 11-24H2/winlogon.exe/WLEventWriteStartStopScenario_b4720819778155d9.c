/*
 * XREFs of ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWriteStartStopScenario(
        __int64 a1,
        const struct _EVENT_DESCRIPTOR *a2,
        const struct _GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  GUID v8; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  char *v11; // [rsp+40h] [rbp-40h]
  int v12; // [rsp+48h] [rbp-38h]
  int v13; // [rsp+4Ch] [rbp-34h]
  char *v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+5Ch] [rbp-24h]
  char *v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]
  int v20; // [rsp+A8h] [rbp+28h] BYREF

  v20 = a4;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v8 = *a3;
      UserData.Reserved = 0;
      v13 = 0;
      v16 = 0;
      v19 = 0;
      UserData.Ptr = (ULONGLONG)&v20;
      v11 = &a5;
      v14 = &a6;
      UserData.Size = 4;
      v17 = &a7;
      v12 = 4;
      v15 = 4;
      v18 = 4;
      ActivityId = v8;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 4u, &UserData);
    }
  }
}
