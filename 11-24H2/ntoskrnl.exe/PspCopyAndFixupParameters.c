/*
 * XREFs of PspCopyAndFixupParameters
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     ObDuplicateObject
 *     PspCopyUserAttributes
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall PspCopyAndFixupParameters(__int64 a1, void **a2, __int64 a3)
{
  void **v4; // rsi
  unsigned int *v5; // rbx
  size_t v6; // r14
  struct _LIST_ENTRY *v7; // rdi
  struct _KPROCESS *Process; // r10
  char PreviousMode; // r9
  int v10; // eax
  __int64 v11; // r12
  void **v12; // r8
  __int64 *v13; // r13
  unsigned int v14; // edx
  void *v15; // rax
  __int64 result; // rax
  __int64 v17; // rcx
  signed __int64 v18; // rsi
  _OWORD *v19; // rax
  _OWORD *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  _OWORD *v35; // rax
  size_t v36; // r14
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v39; // rax
  struct _LIST_ENTRY *v40; // rax
  struct _LIST_ENTRY *v41; // rax
  struct _LIST_ENTRY *v42; // rax
  struct _LIST_ENTRY *v43; // rax
  struct _LIST_ENTRY *v44; // rax
  struct _LIST_ENTRY *v45; // rax
  struct _LIST_ENTRY *v46; // rax
  struct _LIST_ENTRY *v47; // rax
  struct _LIST_ENTRY *v48; // rax
  __int64 v49; // [rsp+40h] [rbp-4A8h] BYREF
  struct _KPROCESS *v50; // [rsp+48h] [rbp-4A0h]
  unsigned int *v51; // [rsp+50h] [rbp-498h]
  _BYTE v52[1160]; // [rsp+60h] [rbp-488h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+4F0h] [rbp+8h]
  char v55; // [rsp+500h] [rbp+18h]
  unsigned int v56; // [rsp+508h] [rbp+20h]

  BugCheckParameter1 = a1;
  v4 = a2;
  v49 = 0LL;
  v5 = *(unsigned int **)(a3 + 216);
  v51 = v5;
  v6 = *((_QWORD *)v5 + 126) + *v5;
  v7 = *(struct _LIST_ENTRY **)(a3 + 224);
  Process = KeGetCurrentThread()->ApcState.Process;
  v50 = Process;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v55 = PreviousMode;
  if ( (*(_BYTE *)(a3 + 16) & 0x40) != 0 && (*(_BYTE *)(a3 + 17) & 1) == 0 )
  {
    v5[2] |= 0x4000u;
  }
  if ( *(_DWORD *)(a3 + 88) == 3 && (int)v5[4] > 0 )
  {
    v10 = ObDuplicateObject(a1, *((void **)v5 + 2), Process, &v49, 0, 0, 6, PreviousMode);
    a1 = BugCheckParameter1;
    Process = v50;
    PreviousMode = v55;
    if ( v10 >= 0 )
    {
      *((_QWORD *)v5 + 2) = v49;
    }
  }
  v11 = 8LL;
  if ( v4 )
  {
    v12 = (void **)(v5 + 8);
    v13 = (__int64 *)(v5 + 8);
    v14 = 0;
    v56 = 0;
    while ( 1 )
    {
      v15 = *v4;
      if ( *v4 )
      {
        if ( (int)v15 < 0 )
        {
          v17 = 0LL;
          v49 = 0LL;
          result = 3221225480LL;
        }
        else
        {
          result = ObDuplicateObject(a1, v15, Process, &v49, 0, 0, 6, PreviousMode);
          v17 = v49;
          v14 = v56;
          v12 = (void **)(v5 + 8);
        }
        if ( (int)result < 0 )
        {
          if ( a2 == v12 )
          {
            return result;
          }
        }
        else
        {
          *v13 = v17;
        }
      }
      ++v13;
      v56 = ++v14;
      ++v4;
      if ( v14 >= 3 )
      {
        break;
      }
      a1 = BugCheckParameter1;
      Process = v50;
      PreviousMode = v55;
    }
  }
  v18 = (char *)v7 - (char *)v5;
  if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
  {
    v19 = v5;
    v20 = v52;
    v21 = 8LL;
    do
    {
      *v20 = *v19;
      v20[1] = v19[1];
      v20[2] = v19[2];
      v20[3] = v19[3];
      v20[4] = v19[4];
      v20[5] = v19[5];
      v20[6] = v19[6];
      v20 += 8;
      *(v20 - 1) = v19[7];
      v19 += 8;
      --v21;
    }
    while ( v21 );
    *v20 = *v19;
    v20[1] = v19[1];
    v20[2] = v19[2];
    v20[3] = v19[3];
    v20[4] = v19[4];
    v22 = *((_QWORD *)v5 + 8);
    if ( v22 )
    {
      *((_QWORD *)v5 + 8) = v18 + v22;
    }
    v23 = *((_QWORD *)v5 + 11);
    if ( v23 )
    {
      *((_QWORD *)v5 + 11) = v18 + v23;
    }
    v24 = *((_QWORD *)v5 + 13);
    if ( v24 )
    {
      *((_QWORD *)v5 + 13) = v18 + v24;
    }
    v25 = *((_QWORD *)v5 + 15);
    if ( v25 )
    {
      *((_QWORD *)v5 + 15) = v18 + v25;
    }
    v26 = *((_QWORD *)v5 + 23);
    if ( v26 )
    {
      *((_QWORD *)v5 + 23) = v18 + v26;
    }
    v27 = *((_QWORD *)v5 + 25);
    if ( v27 )
    {
      *((_QWORD *)v5 + 25) = v18 + v27;
    }
    v28 = *((_QWORD *)v5 + 27);
    if ( v28 )
    {
      *((_QWORD *)v5 + 27) = v18 + v28;
    }
    v29 = *((_QWORD *)v5 + 29);
    if ( v29 )
    {
      *((_QWORD *)v5 + 29) = v18 + v29;
    }
    v30 = *((_QWORD *)v5 + 131);
    if ( v30 )
    {
      *((_QWORD *)v5 + 131) = v18 + v30;
    }
    v31 = *((_QWORD *)v5 + 133);
    if ( v31 )
    {
      *((_QWORD *)v5 + 133) = v18 + v31;
    }
    v32 = *((_QWORD *)v5 + 134);
    if ( v32 )
    {
      *((_QWORD *)v5 + 134) = v18 + v32;
    }
    v33 = *((_QWORD *)v5 + 16);
    if ( v33 )
    {
      *((_QWORD *)v5 + 16) = v18 + v33;
    }
    RtlCopyToUser(v7, v5, v6);
    RtlWriteULong64ToUser(&KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink[2].Flink, (__int64)v7);
    v35 = v52;
    do
    {
      *(_OWORD *)v5 = *v35;
      *((_OWORD *)v5 + 1) = v35[1];
      *((_OWORD *)v5 + 2) = v35[2];
      *((_OWORD *)v5 + 3) = v35[3];
      *((_OWORD *)v5 + 4) = v35[4];
      *((_OWORD *)v5 + 5) = v35[5];
      *((_OWORD *)v5 + 6) = v35[6];
      v5 += 32;
      *((_OWORD *)v5 - 1) = v35[7];
      v35 += 8;
      --v11;
    }
    while ( v11 );
    *(_OWORD *)v5 = *v35;
    *((_OWORD *)v5 + 1) = v35[1];
    *((_OWORD *)v5 + 2) = v35[2];
    *((_OWORD *)v5 + 3) = v35[3];
    *((_OWORD *)v5 + 4) = v35[4];
    if ( *(_DWORD *)(a3 + 592) )
    {
      v36 = v6 - (((_BYTE)v6 - 1) & 7);
      result = PspCopyUserAttributes((struct _LIST_ENTRY **)((char *)&v7->Flink + v36 + 7), v34, (_DWORD *)a3);
      if ( (int)result < 0 )
      {
        return result;
      }
      RtlWriteULong64ToUser(&v7[68].Blink, (__int64)&v7->Flink + v36 + 7);
    }
  }
  else
  {
    memmove(v7, v5, v6);
    Flink = v7[4].Flink;
    if ( Flink )
    {
      v7[4].Flink = (struct _LIST_ENTRY *)((char *)Flink + v18);
    }
    Blink = v7[5].Blink;
    if ( Blink )
    {
      v7[5].Blink = (struct _LIST_ENTRY *)((char *)Blink + v18);
    }
    v39 = v7[6].Blink;
    if ( v39 )
    {
      v7[6].Blink = (struct _LIST_ENTRY *)((char *)v39 + v18);
    }
    v40 = v7[7].Blink;
    if ( v40 )
    {
      v7[7].Blink = (struct _LIST_ENTRY *)((char *)v40 + v18);
    }
    v41 = v7[11].Blink;
    if ( v41 )
    {
      v7[11].Blink = (struct _LIST_ENTRY *)((char *)v41 + v18);
    }
    v42 = v7[12].Blink;
    if ( v42 )
    {
      v7[12].Blink = (struct _LIST_ENTRY *)((char *)v42 + v18);
    }
    v43 = v7[13].Blink;
    if ( v43 )
    {
      v7[13].Blink = (struct _LIST_ENTRY *)((char *)v43 + v18);
    }
    v44 = v7[14].Blink;
    if ( v44 )
    {
      v7[14].Blink = (struct _LIST_ENTRY *)((char *)v44 + v18);
    }
    v45 = v7[65].Blink;
    if ( v45 )
    {
      v7[65].Blink = (struct _LIST_ENTRY *)((char *)v45 + v18);
    }
    v46 = v7[66].Blink;
    if ( v46 )
    {
      v7[66].Blink = (struct _LIST_ENTRY *)((char *)v46 + v18);
    }
    v47 = v7[67].Flink;
    if ( v47 )
    {
      v7[67].Flink = (struct _LIST_ENTRY *)((char *)v47 + v18);
    }
    v48 = v7[8].Flink;
    if ( v48 )
    {
      v7[8].Flink = (struct _LIST_ENTRY *)((char *)v48 + v18);
    }
    KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink[2].Flink = v7;
  }
  return 0LL;
}
