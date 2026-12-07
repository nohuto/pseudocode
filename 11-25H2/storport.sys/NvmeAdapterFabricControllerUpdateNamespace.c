/*
 * XREFs of NvmeAdapterFabricControllerUpdateNamespace
 * Callers:
 *     NvmeAdapterNvmeControllerBackgroundWork
 * Callees:
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeControllerAddNvmeNamespaceToList
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerDeleteNvmeNamespace
 *     NvmeControllerGetNamespace
 *     NvmeNamespaceIsInactive
 *     NvmeNamespaceProcessQueueRequests
 *     NvmeNamespaceUnlockIoQueue
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeAdapterFabricControllerUpdateNamespace(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 v6; // r8
  _KEVENT *v7; // rsi
  unsigned int v8; // eax
  char v9; // si
  int v10; // eax
  char *v11; // rdi
  int v12; // eax
  int ControllerIdentifyData; // eax
  __int64 *v14; // r14
  PVOID P[2]; // [rsp+A0h] [rbp-28h] BYREF
  _KEVENT *Namespace; // [rsp+E8h] [rbp+20h] BYREF

  P[0] = 0LL;
  Namespace = (_KEVENT *)NvmeControllerGetNamespace(a1, a2);
  v7 = Namespace;
  if ( Namespace )
  {
    ControllerIdentifyData = NvmeAdapterGetControllerIdentifyData(
                               a1,
                               a2,
                               0,
                               0,
                               BYTE4(Namespace[2].Header.WaitListHead.Flink),
                               P);
    v14 = (__int64 *)P[0];
    if ( ControllerIdentifyData < 0 || NvmeNamespaceIsInactive((__int64)P[0]) )
    {
      v7[4].Header.WaitListHead.Blink = (_LIST_ENTRY *)((unsigned __int64)v7[4].Header.WaitListHead.Blink & ~2uLL);
      NvmeNamespaceProcessQueueRequests((__int64)v7);
      *a3 = 1;
      StorEtwNvmeControllerEvent(
        a1,
        1,
        4,
        (__int64)L"UpdateNamespace - Namespace removed",
        L"NSID",
        a2,
        &word_140155038,
        0,
        &word_140155038,
        0,
        &word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0);
    }
    else
    {
      StorEtwNvmeControllerEvent(
        a1,
        1,
        4,
        (__int64)L"UpdateNamespace - Namespace updated",
        L"NSID",
        a2,
        L"Previous NSZE",
        (char)v7[7].Header.WaitListHead.Flink->Flink,
        L"New NSZE",
        *v14,
        L"Previous NCAP",
        (char)v7[7].Header.WaitListHead.Flink->Blink,
        L"New NCAP",
        v14[1],
        L"Previous NUSE",
        (char)v7[7].Header.WaitListHead.Flink[1].Flink,
        L"New NUSE",
        v14[2],
        (void *)&word_140155038,
        0);
      _InterlockedExchange64((volatile __int64 *)v7[7].Header.WaitListHead.Flink, *v14);
      _InterlockedExchange64((volatile __int64 *)&v7[7].Header.WaitListHead.Flink->Blink, v14[1]);
      _InterlockedExchange64((volatile __int64 *)&v7[7].Header.WaitListHead.Flink[1], v14[2]);
      v14 = (__int64 *)P[0];
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'RCaR');
    }
  }
  else
  {
    v8 = *(unsigned __int16 *)(a1 + 24);
    v9 = a2;
    if ( a2 <= v8 )
    {
      v10 = NvmeControllerCreateNvmeNamespace(a1, a2, v6, &Namespace);
      if ( v10 >= 0 )
      {
        v11 = (char *)Namespace;
        v12 = NvmeControllerAddNvmeNamespaceToList(a1, Namespace);
        if ( v12 >= 0 )
        {
          NvmeNamespaceUnlockIoQueue((__int64)v11);
          StorEtwNvmeControllerEvent(
            a1,
            1,
            4,
            (__int64)L"UpdateNamespace - Namespace added",
            L"NSID",
            v9,
            L"PathId",
            v11[100],
            L"TargetId",
            v11[101],
            L"Lun",
            v11[102],
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0);
          *a3 = 1;
        }
        else
        {
          StorEtwNvmeControllerEvent(
            a1,
            1,
            3,
            (__int64)L"UpdateNamespace - Add namespace failure",
            L"NSID",
            v9,
            L"Status",
            v12,
            &word_140155038,
            0,
            &word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0);
          NvmeControllerDeleteNvmeNamespace(&Namespace);
        }
      }
      else
      {
        StorEtwNvmeControllerEvent(
          a1,
          1,
          3,
          (__int64)L"UpdateNamespace - Create namespace failure",
          L"NSID",
          a2,
          L"Status",
          v10,
          &word_140155038,
          0,
          &word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0);
      }
    }
    else
    {
      StorEtwNvmeControllerEvent(
        a1,
        1,
        3,
        (__int64)L"UpdateNamespace - Skip namespace",
        L"NN",
        *(_DWORD *)(*(_QWORD *)(a1 + 592) + 516LL),
        L"NamespaceCount",
        v8,
        L"NSID",
        a2,
        &word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0);
    }
  }
}
