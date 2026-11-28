/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140064DF4
 * Callers:
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059370 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140096660 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+2Ch] [rbp-2Ch]
  int *v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  int v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
    {
      v6 = 0;
      v9 = 0;
      v4 = &v10;
      v5 = 4;
      v8 = 4;
      v7 = &v11;
      EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
    }
  }
}
