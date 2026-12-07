/*
 * XREFs of Win32JobObject::_anonymous_namespace_::DeleteW32Job
 * Callers:
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall Win32JobObject::_anonymous_namespace_::DeleteW32Job(char *Buffer, __int64 a2)
{
  char v3; // di
  char v4; // si
  __int64 UserSessionState; // rax
  char *v6; // rcx
  struct _RTL_ATOM_TABLE *v7; // rcx
  char *i; // rcx

  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xBu,
      (GUID *)&WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
      Buffer);
  }
  v6 = (char *)*((_QWORD *)Buffer + 4);
  if ( v6 )
  {
    GreDeleteFastMutex(v6);
  }
  v7 = (struct _RTL_ATOM_TABLE *)*((_QWORD *)Buffer + 2);
  if ( v7 )
  {
    RtlDestroyAtomTable(v7);
  }
  for ( i = (char *)(W32GetUserSessionState(v7, a2) + 56680); *(_QWORD *)i; i = *(char **)i )
  {
    if ( *(char **)i == Buffer )
    {
      *(_QWORD *)i = *(_QWORD *)Buffer;
      break;
    }
  }
  GreDeleteFastMutex(Buffer);
}
