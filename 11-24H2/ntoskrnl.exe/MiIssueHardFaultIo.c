/*
 * XREFs of MiIssueHardFaultIo
 * Callers:
 *     MiIssueHardFault
 *     MiPfCoalesceAndIssueIOs
 *     MiPfIssueCoalesceCandidates
 *     MiPrefetchVirtualMemory
 * Callees:
 *     IoPageReadEx
 *     KeSetEvent
 *     MiCopyImageExtentContents
 *     MiGetSystemRegionType
 *     MiTransferFileExtent
 *     SmPageRead
 */

__int64 __fastcall MiIssueHardFaultIo(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  _KEVENT *v10; // rsi
  int *v11; // r14
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // esi
  char v16; // bl
  _KPROCESS *Process; // rdx
  signed __int32 Value; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  ULONG_PTR v21; // rdx
  _DWORD *v22; // rax
  _DWORD *v23; // rcx
  unsigned __int64 v24; // r10
  __int64 v25; // rbx
  __int64 v26; // rax
  signed __int32 v27; // ett

  v3 = *(_DWORD *)(a1 + 192);
  if ( (v3 & 0x400) != 0 )
  {
    v7 = a1 + 272;
    v8 = (a1 + 272) | 1;
    if ( (v3 & 0x20) == 0 )
    {
      v8 = v7;
    }
    v9 = v8;
    if ( (a3 & 1) != 0 )
    {
      v24 = a3 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_BYTE *)v24 == 1 && (*(_DWORD *)(v24 + 80) & 0x800) != 0 )
      {
        v9 = v8 | 2;
      }
    }
    v10 = (_KEVENT *)(a1 + 32);
    v11 = (int *)(a1 + 80);
    v12 = SmPageRead(
            *(_QWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(*(_QWORD *)(a1 + 248) + 40LL) >> 43) & 0x3FFLL))
                      + 184LL),
            (unsigned int *)(a1 + 96),
            v9,
            a1 + 32,
            (struct _KTHREAD *)(a1 + 80));
LABEL_6:
    v13 = v12;
    if ( v12 < 0 )
    {
      *(_QWORD *)(a1 + 88) = 0LL;
      *v11 = v12;
      KeSetEvent(v10, 0, 0);
    }
    return v13;
  }
  if ( a2 )
  {
    if ( (*(_BYTE *)(**(_QWORD **)(a1 + 208) + 62LL) & 0xC) != 8 )
    {
LABEL_11:
      v15 = (v3 >> 3) & 4 | 1;
      if ( (v3 & 0x80000) == 0 )
      {
        v15 = (v3 >> 3) & 4;
      }
      if ( (v3 & 0x20) != 0 )
      {
        v16 = v15 | 2;
      }
      else
      {
        v16 = v15;
        if ( !a2 && (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 224)) == 7 )
        {
          v16 = v15 | 2;
        }
        Process = KeGetCurrentThread()->Process;
        Value = Process[3].StackCount.Value;
        while ( Value )
        {
          v27 = Value;
          Value = _InterlockedCompareExchange(&Process[3].StackCount.Value, Value - 1, Value);
          if ( v27 == Value )
          {
            v16 |= 8u;
            break;
          }
        }
      }
      v10 = (_KEVENT *)(a1 + 32);
      v11 = (int *)(a1 + 80);
      v12 = IoPageReadEx(
              *(PFILE_OBJECT *)(a1 + 200),
              (struct _MDL *)(a1 + 272),
              (LARGE_INTEGER *)(a1 + 96),
              (struct _KEVENT *)(a1 + 32),
              (struct _IO_STATUS_BLOCK *)(a1 + 80),
              v16,
              0LL);
      goto LABEL_6;
    }
    v25 = a1 + 272;
    if ( *(_QWORD *)(a1 + 256) )
    {
      v25 = *(_QWORD *)(a1 + 256);
    }
    MiCopyImageExtentContents(a1, v25);
    v26 = *(unsigned int *)(v25 + 40);
    *(_DWORD *)(a1 + 80) = 0;
    *(_QWORD *)(a1 + 88) = v26;
    KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    return 0LL;
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 248);
    if ( *(__int64 *)(v19 + 40) >= 0 )
    {
      goto LABEL_11;
    }
    v20 = *(_QWORD *)(v19 + 16);
    if ( (v20 & 0x400) == 0 )
    {
      goto LABEL_11;
    }
    if ( qword_140E2DD00 && (v20 & 0x10) == 0 )
    {
      v20 &= ~qword_140E2DD00;
    }
    v21 = v20 >> 16;
    if ( (*(_BYTE *)(*(_QWORD *)v21 + 62LL) & 0xC) != 8 )
    {
      goto LABEL_11;
    }
    v22 = *(_DWORD **)(a1 + 256);
    v23 = (_DWORD *)(a1 + 272);
    if ( v22 )
    {
      v23 = v22;
    }
    MiTransferFileExtent(v23, v21, *(_QWORD *)(a1 + 96), 0, a1 + 80);
    KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    return *(unsigned int *)(a1 + 80);
  }
}
