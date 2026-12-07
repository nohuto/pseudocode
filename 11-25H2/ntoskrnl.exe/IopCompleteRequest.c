/*
 * XREFs of IopCompleteRequest
 * Callers:
 *     IopAbortRequest
 *     IopCompleteIrpInFileObjectList
 *     IopfCompleteRequest
 *     IopSynchronousServiceTail
 *     IoRemoveIoCompletion
 *     KiDeliverApc
 *     NtQueryInformationFile
 *     NtSetInformationFile
 * Callees:
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopDecrementCompletionContextUsageCount
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopIoRingCompleteIrp
 *     IopProcessBufferedIoCompletion
 *     IopUpdateIrpTransferCount
 *     KeInsertQueueApc
 *     KeInsertQueueEx
 *     KeSetEvent
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall IopCompleteRequest(__int64 a1, __int64 a2, _QWORD *a3, ULONG_PTR *a4, _QWORD *a5)
{
  unsigned int v6; // r12d
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  ULONG_PTR v9; // rsi
  int *v10; // r15
  int v11; // eax
  struct _MDL *v12; // rcx
  _DWORD *v13; // rdi
  __int64 v14; // rcx
  void *v15; // r14
  __int64 v16; // rcx
  _KEVENT *v17; // rcx
  struct _KTHREAD *v18; // rdi
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rdx
  char v24; // r8
  int v25; // eax
  int v26; // ecx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r8
  __int64 v29; // r9
  void *v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // r8
  __int64 v33; // r9
  struct _MDL *Next; // rdi
  int v35; // ecx
  void *v36; // [rsp+28h] [rbp-A0h] BYREF
  volatile signed __int64 *v37; // [rsp+38h] [rbp-90h]
  struct _KTHREAD *v38; // [rsp+40h] [rbp-88h]
  _QWORD v39[6]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v40; // [rsp+78h] [rbp-50h]
  bool v41; // [rsp+E0h] [rbp+18h]
  char v42; // [rsp+E8h] [rbp+20h] BYREF

  v40 = a1;
  v6 = 0;
  v36 = 0LL;
  v39[0] = 0LL;
  v42 = 0;
  v7 = a1 - 120;
  v39[2] = a1 - 120;
  CurrentThread = KeGetCurrentThread();
  v38 = CurrentThread;
  v9 = *a4;
  v39[3] = *a4;
  v41 = a3 && *a3 == 1LL;
  v10 = (int *)(v7 + 16);
  v39[5] = v7 + 16;
  v11 = *(_DWORD *)(v7 + 16);
  if ( (v11 & 0x200000) == 0 )
  {
    if ( (v11 & 0x80u) != 0 )
    {
      *(_DWORD *)(v9 + 56) = *(_DWORD *)(v7 + 48);
      *(_QWORD *)(v7 + 160) = *a5;
      KeSetEvent((PRKEVENT)(v9 + 152), 0, 0);
      return;
    }
    if ( (v11 & 0x2000) != 0 )
    {
      v37 = (volatile signed __int64 *)(*(_QWORD *)(v7 + 88) & 0xFFFFFFFFFFFFFFF9uLL);
    }
    else
    {
      v37 = 0LL;
    }
    IopProcessBufferedIoCompletion(v7);
    v12 = *(struct _MDL **)(v7 + 8);
    if ( v12 )
    {
      do
      {
        Next = v12->Next;
        IoFreeMdl(v12);
        v12 = Next;
      }
      while ( Next );
    }
    *(_QWORD *)(v7 + 8) = 0LL;
    v13 = (_DWORD *)(v7 + 48);
    v39[4] = v7 + 48;
    if ( ((*(_DWORD *)(v7 + 48) & 0xC0000000) != 0xC0000000
       || *(_BYTE *)(v7 + 65) && (*v10 & 4) == 0 && v9 && (*(_DWORD *)(v9 + 80) & 2) == 0)
      && v9
      && (v14 = *(_QWORD *)(v9 + 176)) != 0 )
    {
      if ( (*v10 & 0x2000) != 0 )
      {
        v15 = *(void **)v14;
        v36 = *(void **)v14;
        v39[0] = *(_QWORD *)(v14 + 8);
      }
      else
      {
        IopIncrementCompletionContextUsageCountAndReadData(v9, &v42, &v36, v39);
        v15 = v36;
      }
      if ( v15 )
      {
        ObfReferenceObjectWithTag(v15, 'tlfD');
      }
    }
    else
    {
      v15 = v36;
    }
    if ( (*v13 & 0xC0000000) == 0xC0000000 && !*(_BYTE *)(v7 + 65) )
    {
      v30 = *(void **)(v7 + 80);
      if ( v30 && v9 && (*v10 & 4) == 0 )
      {
        ObfDereferenceObjectWithTag(v30, 'tlfD');
      }
      goto LABEL_21;
    }
    v16 = *(_QWORD *)(v7 + 72);
    if ( (*(_BYTE *)(v7 + 71) & 0x10) != 0 )
    {
      *(_DWORD *)(v16 + 4) = *(_DWORD *)(v7 + 56);
    }
    else
    {
      *(_QWORD *)(v16 + 8) = *(_QWORD *)(v7 + 56);
    }
    *(_DWORD *)v16 = *v13;
    v17 = *(_KEVENT **)(v7 + 80);
    if ( v17 )
    {
      KeSetEvent(v17, 0, 0);
      if ( !v9 )
      {
        goto LABEL_21;
      }
      if ( (*v10 & 4) == 0 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(v7 + 80), 'tlfD');
      }
      if ( (*(_BYTE *)(v9 + 80) & 2) == 0 || (*v10 & 0x1000) != 0 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      if ( !v9 )
      {
LABEL_21:
        if ( (*v13 & 0xC0000000) == 0xC0000000
          && (!*(_BYTE *)(v7 + 65) || (*v10 & 4) != 0 || v9 && (*(_DWORD *)(v9 + 80) & 2) != 0) )
        {
          if ( (*v10 & 0x2000) != 0 )
          {
            IopDequeueIrpFromFileObject(v7, v9);
          }
          if ( v9 )
          {
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v9, 'tlfD');
          }
          if ( (*v10 & 0x8000) != 0 )
          {
            v31 = *(_QWORD *)(v7 + 88);
            do
            {
              v32 = v31;
              v33 = ((v31 >> 1) & 3) - 1;
              v31 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v7 + 88),
                      v31 & 0xFFFFFFFFFFFFFFF9uLL | (2 * v33),
                      v31);
            }
            while ( v32 != v31 );
            if ( !(_DWORD)v33 )
            {
              IoFreeIrp((PIRP)v7);
            }
          }
          else
          {
            *(_QWORD *)(v7 + 152) = v38;
            IopDequeueIrpFromThread((_QWORD *)v7);
            IoFreeIrp((PIRP)v7);
          }
        }
        else
        {
          IopUpdateIrpTransferCount(v7, v37);
          if ( (*v10 & 0x2000) != 0 )
          {
            IopDequeueIrpFromFileObject(v7, v9);
            v18 = v38;
          }
          else
          {
            v18 = v38;
            *(_QWORD *)(v7 + 152) = v38;
            IopDequeueIrpFromThread((_QWORD *)v7);
          }
          v19 = *v10;
          v20 = *v10 & 0x8000;
          if ( v20 || (*(_QWORD *)(v7 + 88) &= ~1uLL, (v21 = *(_QWORD *)(v7 + 88)) == 0) )
          {
            if ( v15
              && *(_QWORD *)(v7 + 96)
              && ((*(_DWORD *)(v9 + 80) & 0x2000000) == 0
               || *(_BYTE *)(v7 + 65)
               || (*(_DWORD *)(v7 + 48) & 0xC0000000) == 0x80000000
                ? (v25 = 0)
                : (v25 = 1),
                  !v25) )
            {
              *(_QWORD *)a1 = v39[0];
              *(_DWORD *)(v7 + 184) = 0;
              v26 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 72LL);
              if ( v26 == 8 || v26 == 20 )
              {
                v6 = 1;
              }
              KeInsertQueueEx((__int64)v15, (_QWORD *)(v7 + 168), v6);
            }
            else if ( (v19 & 0x8000) != 0 )
            {
              v27 = *(_QWORD *)(v7 + 88);
              do
              {
                v28 = v27;
                v29 = ((v27 >> 1) & 3) - 1;
                v27 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(v7 + 88),
                        v27 & 0xFFFFFFFFFFFFFFF9uLL | (2 * v29),
                        v27);
              }
              while ( v28 != v27 );
              if ( !(_DWORD)v29 )
              {
                IoFreeIrp((PIRP)v7);
              }
              v15 = v36;
            }
            else
            {
              IoFreeIrp((PIRP)v7);
            }
          }
          else
          {
            if ( v41 )
            {
              v22 = *(char *)(v7 + 70);
            }
            else
            {
              v22 = 2;
            }
            v23 = *(_QWORD *)(v7 + 96);
            v24 = *(_BYTE *)(v7 + 64);
            *(_BYTE *)a1 = 18;
            *(_BYTE *)(a1 + 2) = 88;
            if ( v22 == 2 )
            {
              LOBYTE(v22) = v18->ApcStateIndex;
            }
            *(_BYTE *)(v40 + 80) = v22;
            *(_QWORD *)(a1 + 8) = v18;
            *(_QWORD *)(a1 + 32) = IopUserRundown;
            *(_QWORD *)(a1 + 40) = IopUserRundown;
            *(_QWORD *)(a1 + 48) = v21;
            *(_BYTE *)(a1 + 81) = v24;
            *(_QWORD *)(a1 + 56) = v23;
            *(_BYTE *)(a1 + 82) = 0;
            *(_BYTE *)(a1 + 1) = 0;
            KeInsertQueueApc(a1, *(_QWORD *)(v7 + 72), 0LL, 2LL);
          }
          if ( v15 )
          {
            ObfDereferenceObjectWithTag(v15, 'tlfD');
          }
          if ( v42 )
          {
            IopDecrementCompletionContextUsageCount(v9);
          }
          if ( v9 )
          {
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v9, 'tlfD');
          }
        }
        return;
      }
      if ( (*(_DWORD *)(v9 + 80) & 0x4000000) != 0 )
      {
LABEL_46:
        *(_DWORD *)(v9 + 56) = *v13;
        goto LABEL_21;
      }
    }
    KeSetEvent((PRKEVENT)(v9 + 152), 0, 0);
    goto LABEL_46;
  }
  *(_QWORD *)(v7 + 152) = CurrentThread;
  if ( v9 )
  {
    v35 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 72LL);
    if ( v35 == 8 || v35 == 20 )
    {
      v6 = 1;
    }
  }
  IopIoRingCompleteIrp((PIRP)v7, v9, v6);
}
