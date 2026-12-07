/*
 * XREFs of EtwpDereferenceStackEntry
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpGetCrimsonStackKey
 *     EtwpStackRundown
 *     EtwpTraceStackKey
 *     EtwpWriteUserEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall EtwpDereferenceStackEntry(PSLIST_ENTRY ListEntry, _SLIST_HEADER *a2)
{
  PSLIST_ENTRY v3; // rbx
  PSLIST_ENTRY result; // rax
  unsigned __int64 Alignment; // rax
  PSLIST_ENTRY v6; // r10
  int v7; // r8d
  __int64 v8; // rdx
  unsigned __int16 v9; // r11
  int Next; // r9d
  __int64 v11; // rax
  _QWORD *v12; // rcx
  _SLIST_ENTRY *v13; // rdi
  PSLIST_ENTRY v14; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v15[18]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = ListEntry;
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd(
                                         (volatile signed __int32 *)&ListEntry[1].Next + 2,
                                         0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    Alignment = a2->Alignment;
    v6 = ListEntry;
    v14 = ListEntry;
    v15[1] = 8LL;
    v7 = *(_DWORD *)Alignment;
    v8 = *(_QWORD *)(Alignment + 1360);
    v15[0] = &v14;
    v9 = 1;
    do
    {
      Next = 32;
      if ( LODWORD(v6[2].Next) < 0x20 )
      {
        Next = (int)v6[2].Next;
      }
      v11 = 2LL * v9++;
      v12 = &v15[v11];
      *v12 = (char *)v6 + 40;
      v12[1] = (unsigned int)(8 * Next);
      v6 = v6[1].Next;
    }
    while ( v6 );
    EtwpLogKernelEvent((unsigned int)v15, v8, v7, v9, 6179, 5244418);
    do
    {
      v13 = v3[1].Next;
      result = RtlpInterlockedPushEntrySList(a2 + 1, v3);
      v3 = v13;
    }
    while ( v13 );
  }
  return result;
}
