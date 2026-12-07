/*
 * XREFs of IppCommitSetAllMfeParameters
 * Callers:
 *     IppSetAllMulticastForwardingParameters
 * Callees:
 *     IppCreateAndInsertMfeUnderLock
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceMfe
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppDispatchMfeQueuedPackets
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndexUnderLock
 *     IppFindMfeUnderLock
 *     IppFindOrCreateNeighbor
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock
 *     IppGetScopeId
 *     IppRemoveMfeUnderLock
 *     IppStartMfeTimer
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        IN_ADDR *a4,
        const void *a5,
        KIRQL a6,
        int *a7,
        int a8)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  _QWORD *CompartmentById; // rax
  _QWORD *v13; // rsi
  int v14; // edi
  __int64 **v15; // rax
  __int64 **v16; // rdi
  __int64 v17; // rcx
  __int64 **MfeUnderLock; // rax
  __int64 v19; // r15
  __int64 **v20; // rax
  SCOPE_ID *inserted; // rdi
  __int64 v22; // rdx
  int *v23; // r14
  ULONG v24; // eax
  _DWORD *InterfaceByIndexUnderLock; // rax
  void *v26; // rbp
  __int64 i; // rax
  int v28; // r13d
  volatile signed __int32 *v29; // rax
  volatile signed __int32 *v30; // rbp
  _LIST_ENTRY *SubInterfaceOnInterfaceByIndexUnderLock; // rax
  _LIST_ENTRY *v32; // r13
  _LIST_ENTRY *Blink; // r10
  __int64 v34; // rcx
  int Flink; // eax
  _LIST_ENTRY **Neighbor; // rbp
  _DWORD *Pool2; // rax
  __int64 v38; // r8
  SCOPE_ID **v39; // rdx
  __int64 *v41; // [rsp+28h] [rbp-50h]
  __int64 v42; // [rsp+30h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  v41 = 0LL;
  a6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0LL;
  v11 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v13 = CompartmentById;
  if ( CompartmentById )
  {
    v14 = a1 - 2;
    if ( !v14 )
    {
      v42 = (__int64)(CompartmentById + 19);
      RtlAcquireReadLock((volatile signed __int32 *)CompartmentById + 38, &a6);
      RtlAcquireWriteLock(v13[101] + 16LL, &LockHandle);
      MfeUnderLock = IppFindMfeUnderLock((__int64)v13, (const char *)a4, a5);
      v19 = (__int64)MfeUnderLock;
      if ( MfeUnderLock )
      {
        v20 = MfeUnderLock + 15;
        v41 = *v20;
        *v20 = 0LL;
        v20[1] = (__int64 *)v20;
        IppRemoveMfeUnderLock(v19);
      }
      inserted = IppCreateAndInsertMfeUnderLock((__int64)v13, a4, a5);
      IppDereferenceCompartment(v13);
      if ( inserted )
      {
        v23 = a7;
        v24 = a7[1];
        if ( v24 != -1 )
        {
          inserted[22].Value = v24;
          IppStartMfeTimer((__int64)inserted, v22);
        }
        if ( v23[2] )
        {
          InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock((__int64)v13, *v23);
          v26 = InterfaceByIndexUnderLock;
          if ( InterfaceByIndexUnderLock )
          {
            inserted[10].0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)InterfaceByIndexUnderLock[2];
            inserted[14].Value = IppGetScopeId(InterfaceByIndexUnderLock, a4);
            IppDereferenceInterface(v26);
            for ( i = 0LL; ; i = (unsigned int)(a8 + 1) )
            {
              a8 = i;
              if ( (unsigned int)i >= v23[2] )
              {
                goto LABEL_42;
              }
              v28 = v23[2 * i + 4];
              v29 = (volatile signed __int32 *)IppFindInterfaceByIndexUnderLock((__int64)v13, v23[2 * i + 3]);
              v30 = v29;
              if ( !v29 )
              {
                break;
              }
              RtlAcquireReadLockAtDpcLevel(v29 + 74);
              SubInterfaceOnInterfaceByIndexUnderLock = (_LIST_ENTRY *)IppFindSubInterfaceOnInterfaceByIndexUnderLock(
                                                                         (__int64)v30,
                                                                         v28);
              _InterlockedDecrement(v30 + 76);
              v32 = SubInterfaceOnInterfaceByIndexUnderLock;
              IppDereferenceInterface((PVOID)v30);
              if ( !v32 )
              {
                break;
              }
              Blink = v32->Blink;
              v34 = inserted[14].Value >> 28;
              if ( (unsigned int)v34 > 1 )
              {
                if ( (unsigned int)v34 < 0xE )
                {
                  Flink = *((_DWORD *)&Blink[48].Flink + v34) & 0xFFFFFFF;
                }
                else
                {
                  Flink = (int)Blink->Flink->Flink;
                }
              }
              else
              {
                Flink = (int)Blink->Blink;
              }
              if ( (inserted[14].Value & 0xFFFFFFF) != Flink )
              {
                v11 = -1073741811;
                IppDereferenceSubInterface(v32);
                goto LABEL_37;
              }
              Neighbor = IppFindOrCreateNeighbor((__int64)v32->Blink, v32, a4, 3);
              IppDereferenceSubInterface(v32);
              if ( !Neighbor )
              {
                v11 = -1073741670;
LABEL_37:
                v10 = 0LL;
                goto LABEL_40;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'fmPI');
              if ( !Pool2 )
              {
                if ( unk_1402338A3 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v38,
                    L"Mfe next hop (IPNG)");
                }
                v11 = -1073741670;
                IppDereferenceNeighbor((volatile signed __int64 *)Neighbor);
                goto LABEL_37;
              }
              Pool2[6] = 0;
              *((_QWORD *)Pool2 + 2) = Neighbor;
              v39 = *(SCOPE_ID ***)&inserted[26].0;
              if ( *v39 != &inserted[24] )
              {
                __fastfail(3u);
              }
              *(_QWORD *)Pool2 = inserted + 24;
              *((_QWORD *)Pool2 + 1) = v39;
              *v39 = (SCOPE_ID *)Pool2;
              *(_QWORD *)&inserted[26].0 = Pool2;
              ++inserted[23].Value;
            }
            v10 = 0LL;
          }
          v11 = -1073741811;
LABEL_40:
          IppRemoveMfeUnderLock((__int64)inserted);
        }
        else
        {
          inserted[15].Value = 2;
          inserted[23].Value = 0;
          *(_QWORD *)&inserted[26].0 = inserted + 24;
          *(_QWORD *)&inserted[24].0 = inserted + 24;
LABEL_42:
          v10 = (__int64)inserted;
        }
      }
      else
      {
        v11 = -1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      RtlReleaseReadLock(v42, a6);
      IppDispatchMfeQueuedPackets(v10, v41);
      if ( inserted )
      {
        IppDereferenceMfe((__int64)inserted);
      }
      if ( !v19 )
      {
        return v11;
      }
      v17 = v19;
      goto LABEL_47;
    }
    if ( v14 == 1 )
    {
      RtlAcquireWriteLock(CompartmentById[101] + 16LL, &LockHandle);
      v15 = IppFindMfeUnderLock((__int64)v13, (const char *)a4, a5);
      v16 = v15;
      if ( v15 )
      {
        IppRemoveMfeUnderLock((__int64)v15);
      }
      else
      {
        v11 = -1073741275;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v16 )
      {
        return v11;
      }
      v17 = (__int64)v16;
LABEL_47:
      IppDereferenceMfe(v17);
      return v11;
    }
  }
  return 3221225485LL;
}
