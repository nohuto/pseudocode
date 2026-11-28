/*
 * XREFs of ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B5F0
 * Callers:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B570 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     ?s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z @ 0x18001B858 (-s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x18008BE14 (McTemplateU0zqq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackEvents::OperationEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  HDSA v9; // rax
  int v10; // r12d
  int i; // esi
  __int64 v12; // rcx
  const struct TRACKEDOPERATION *v13; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _DWORD *v17; // rax
  bool v18; // zf
  int *v19; // rax
  __int64 pitem; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+3Ch] [rbp-2Ch]
  int v23; // [rsp+88h] [rbp+20h]

  v4 = 0;
  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_17;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqq_EventWriteTransfer(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventEnd, a2, a3, 1);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqq_EventWriteTransfer(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventStart, a2, a3, 0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 2 && !a4 )
    *(_DWORD *)(a1 + 72) = 0;
  v9 = *(HDSA *)(a1 + 8);
  if ( v9 || (v9 = DSA_Create(16, 10), (*(_QWORD *)(a1 + 8) = v9) != 0LL) )
  {
    v23 = *(_DWORD *)v9;
    pitem = a2;
    v21 = a3;
    v22 = 1;
    v10 = *(_DWORD *)v9;
    for ( i = 0; i < v10; ++i )
    {
      v12 = *(_QWORD *)(a1 + 8);
      v13 = 0LL;
      if ( v12 && i >= 0 && i < *(_DWORD *)v12 )
        v13 = (const struct TRACKEDOPERATION *)(*(_QWORD *)(v12 + 8) + (unsigned int)(*(_DWORD *)(v12 + 20) * i));
      if ( !(unsigned int)CTrackEvents::s_CompareOperationID((const struct TRACKEDOPERATION *)&pitem, v13, 0LL) )
      {
        if ( i != -1 )
        {
          v15 = *(_QWORD *)(a1 + 8);
          v16 = 0LL;
          if ( v15 && i >= 0 && i < *(_DWORD *)v15 )
            v16 = *(_QWORD *)(v15 + 8) + (unsigned int)(*(_DWORD *)(v15 + 20) * i);
          if ( a4 )
          {
            if ( a3 || (v18 = *(_DWORD *)(v16 + 12) == 1, --*(_DWORD *)(v16 + 12), v18) )
              DSA_DeleteItem(*(HDSA *)(a1 + 8), i);
          }
          else if ( !a3 )
          {
            ++*(_DWORD *)(v16 + 12);
          }
          goto LABEL_15;
        }
        break;
      }
    }
    if ( !a4 )
      DSA_InsertItem(*(HDSA *)(a1 + 8), 0x7FFFFFFF, &pitem);
LABEL_15:
    if ( v23 )
    {
      v17 = *(_DWORD **)(a1 + 8);
      if ( (!v17 || !*v17) && !*(_DWORD *)(a1 + 72) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_17:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v19 = *(int **)(a1 + 8);
    if ( v19 )
      v4 = *v19;
    McTemplateU0zqq_EventWriteTransfer(
      *(_DWORD *)(a1 + 72),
      (unsigned int)&ShellTraceId_CTrackEvents_OperationQueueInfo,
      a2,
      v4,
      *(_DWORD *)(a1 + 72));
  }
  return 0LL;
}
