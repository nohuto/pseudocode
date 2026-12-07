/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rbx
  __int64 v4; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const unsigned __int16 *)&unk_1400BAE7C;
  if ( a2 )
  {
    v2 = a2;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
  {
    UserData.Ptr = (ULONGLONG)v2;
    v4 = -1LL;
    while ( v2[++v4] != 0 )
    {
      ;
    }
    UserData.Size = 2 * v4 + 2;
    UserData.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, EventDescriptor, 1u, &UserData);
  }
}
