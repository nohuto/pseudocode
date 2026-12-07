/*
 * XREFs of RtlpWnfETWEventUnsubscribe
 * Callers:
 *     RtlpRemoveUserSubFromNameSub
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpWnfETWEventUnsubscribe(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6)
{
  unsigned __int8 *v10; // rcx
  _BYTE Fields[6]; // [rsp+30h] [rbp-88h] BYREF
  __int16 v13; // [rsp+36h] [rbp-82h]
  __int64 v14; // [rsp+50h] [rbp-68h]
  __int64 v15; // [rsp+58h] [rbp-60h]
  __int64 v16; // [rsp+60h] [rbp-58h]
  __int64 v17; // [rsp+68h] [rbp-50h]
  int v18; // [rsp+70h] [rbp-48h]
  int v19; // [rsp+74h] [rbp-44h]

  memset_thunk_772440563353939046(Fields, 0, 0x48uLL);
  v13 = 3361;
  v14 = a1;
  v19 = a6;
  v15 = a2;
  v16 = a3;
  v18 = a4;
  v17 = a5;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 910);
  }
  return NtTraceEvent((HANDLE)*v10, 0x20402u, 0x28u, Fields);
}
