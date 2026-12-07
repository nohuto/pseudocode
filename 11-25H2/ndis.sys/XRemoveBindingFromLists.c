/*
 * XREFs of ?XRemoveBindingFromLists@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?EthDeleteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?nullDeleteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     <none>
 */

void __fastcall XRemoveBindingFromLists(struct _X_FILTER *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  KSPIN_LOCK *BindListLock; // rsi
  KIRQL v6; // al
  _QWORD *v7; // r9
  _QWORD *v8; // r8
  _QWORD *i; // rax
  char v10; // r8
  _NDIS_MINIPORT_BLOCK *Miniport; // rax
  _X_FILTER *EthDB; // rcx
  struct _X_FILTER *j; // rcx
  struct _NDIS_OPEN_BLOCK *OpenList; // rax
  _NDIS_OPEN_BLOCK **k; // rcx
  struct _NDIS_OPEN_BLOCK *v16; // rax
  _NDIS_OPEN_BLOCK **m; // rcx
  struct _NDIS_OPEN_BLOCK *v18; // rax
  unsigned int v19; // r10d
  unsigned int NumEntries; // ecx
  struct _NDIS_RW_LOCK_EX *v21; // rdx
  KSPIN_LOCK *v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // r11d
  unsigned int v25; // edx
  _NDIS_FRAME_TYPE_AND_OPEN *v26; // r9
  _NDIS_FRAME_TYPE_AND_OPEN v27; // xmm0
  __int64 v28; // rax
  __int64 v29; // rax
  KIRQL v30; // [rsp+30h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  BindListLock = (KSPIN_LOCK *)a1->BindListLock;
  v30 = 0;
  if ( (struct _KTHREAD *)BindListLock[3] == CurrentThread )
  {
    v10 = 2;
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(BindListLock + 2);
    v7 = (_QWORD *)BindListLock[4];
    v8 = &v7[512 * ndisMaxNumberOfProcessors];
    v30 = v6;
    for ( i = v7; i != v8; i += 512 )
    {
      if ( *i && i != (_QWORD *)((char *)v7 + (KeGetPcr()->Prcb.Number << 12)) && *i )
      {
        do
        {
          _mm_pause();
        }
        while ( *i );
      }
    }
    BindListLock[3] = (KSPIN_LOCK)CurrentThread;
    v10 = 4;
  }
  if ( a1->SingleActiveOpen == a2 )
  {
    Miniport = a1->Miniport;
    a1->SingleActiveOpen = 0LL;
    EthDB = Miniport->EthDB;
    if ( EthDB && EthDB->SingleActiveOpen || !Miniport->LoopbackOpens || Miniport->NumOpens <= 1u )
    {
      _InterlockedAnd((volatile signed __int32 *)&Miniport->Flags, 0xFFFFBFFF);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)&Miniport->Flags, 0x4000u);
    }
  }
  for ( j = a1; ; j = (struct _X_FILTER *)&OpenList->FilterNextOpen )
  {
    OpenList = j->OpenList;
    if ( !j->OpenList )
    {
      break;
    }
    if ( OpenList == a2 )
    {
      j->OpenList = a2->FilterNextOpen;
      break;
    }
  }
  for ( k = &a1->NoFTypeOpenList; ; k = &v16->FilterNextOpen )
  {
    v16 = *k;
    if ( !*k )
    {
      break;
    }
    if ( v16 == a2 )
    {
      *k = a2->FilterNextOpen;
      --a1->NumNoETypeOpens;
      break;
    }
  }
  for ( m = &a1->FTypeOpenList; ; m = &v18->FilterNextOpen )
  {
    v18 = *m;
    if ( !*m )
    {
      break;
    }
    if ( v18 == a2 )
    {
      *m = a2->FilterNextOpen;
      break;
    }
  }
  a2->FilterNextOpen = 0LL;
  v19 = 0;
  --a1->NumOpens;
  NumEntries = a1->FrameTypeRecord.NumEntries;
  if ( NumEntries )
  {
    do
    {
      v23 = NumEntries;
      if ( a1->FrameTypeRecord.Entry[v19].Open == a2 )
      {
        v24 = v19 + 1;
        do
        {
          v25 = v19;
          if ( v24 < NumEntries )
          {
            v26 = &a1->FrameTypeRecord.Entry[v24];
            do
            {
              v27 = *v26++;
              v28 = v25++;
              a1->FrameTypeRecord.Entry[v28] = v27;
            }
            while ( v25 + 1 < NumEntries );
          }
          v29 = v25;
          a1->FrameTypeRecord.Entry[v29].Type = 0;
          a1->FrameTypeRecord.Entry[v29].Open = 0LL;
          v23 = a1->FrameTypeRecord.NumEntries - 1;
          a1->FrameTypeRecord.NumEntries = v23;
          NumEntries = v23;
        }
        while ( a1->FrameTypeRecord.Entry[v19].Open == a2 );
      }
      ++v19;
      NumEntries = v23;
    }
    while ( v19 < v23 );
  }
  v21 = a1->BindListLock;
  if ( v10 == 4 )
  {
    v22 = (KSPIN_LOCK *)((char *)v21 + 16);
    *((_QWORD *)v21 + 3) = 0LL;
    if ( v30 == 2 )
    {
      KeReleaseSpinLockFromDpcLevel(v22);
    }
    else
    {
      KeReleaseSpinLock(v22, v30);
    }
  }
}
