/*
 * XREFs of TppETWWorkerNodeSwitch
 * Callers:
 *     TppWorkerFindTask
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall TppETWWorkerNodeSwitch(__int64 a1, unsigned int a2, unsigned int a3, __int16 a4, __int16 a5)
{
  __int64 v5; // rsi
  __int64 v7; // rbp
  __int64 v9; // rdx
  unsigned __int8 *v10; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v13; // [rsp+26h] [rbp-72h]
  __int64 v14; // [rsp+40h] [rbp-58h]
  int v15; // [rsp+48h] [rbp-50h]
  int v16; // [rsp+4Ch] [rbp-4Ch]
  __int16 v17; // [rsp+50h] [rbp-48h]
  __int16 v18; // [rsp+52h] [rbp-46h]
  int v19; // [rsp+54h] [rbp-44h]
  int v20; // [rsp+58h] [rbp-40h]

  v5 = a2;
  v7 = a3;
  memset_thunk_772440563353939046(Fields, 0, 0x40uLL);
  v9 = *(_QWORD *)(a1 + 40);
  v13 = 7209;
  v18 = a5;
  v14 = a1;
  v15 = v5;
  v16 = v7;
  v17 = a4;
  v19 = *(_DWORD *)(v9 + 4 * v5);
  v20 = *(_DWORD *)(v9 + 4 * v7);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 902);
  }
  return NtTraceEvent((HANDLE)*v10, 0x402u, 0x1Cu, Fields);
}
