/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x1400315C0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rbx
  __int64 v4; // rax
  const unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]

  v2 = (const unsigned __int16 *)&unk_1400BAE7C;
  if ( a2 )
    v2 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
  {
    v6 = v2;
    v4 = -1LL;
    while ( v2[++v4] != 0 )
      ;
    v7 = 2 * v4 + 2;
    v8 = 0;
    EtwEventWrite(g_TraceRegHandle, EventDescriptor, 1u, (PEVENT_DATA_DESCRIPTOR)&v6);
  }
}
