/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1401843CC
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x140184D74 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindOrCreateNeighbor @ 0x14000CF5C (IppFindOrCreateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1400CB7C0 (IppFindInterfaceByIndexUnderLock.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1400CCBE0 (IppCreateAndInsertMfeUnderLock.c)
 *     IppFindMfeUnderLock @ 0x1400CD784 (IppFindMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400CD854 (IppDereferenceMfe.c)
 *     IppStartMfeTimer @ 0x1400CE60C (IppStartMfeTimer.c)
 *     IppRemoveMfeUnderLock @ 0x14013F588 (IppRemoveMfeUnderLock.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140141E84 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppDispatchMfeQueuedPackets @ 0x140184934 (IppDispatchMfeQueuedPackets.c)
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
  volatile signed __int64 *v17; // rcx
  __int64 **MfeUnderLock; // rax
  __int64 v19; // r15
  __int64 *v20; // rax
  __int64 inserted; // rdi
  int *v22; // r14
  int v23; // eax
  _DWORD *InterfaceByIndexUnderLock; // rax
  void *v25; // rbp
  __int64 i; // rax
  int v27; // r13d
  volatile signed __int32 *v28; // rax
  volatile signed __int32 *v29; // rbp
  __int64 *SubInterfaceOnInterfaceByIndexUnderLock; // rax
  __int64 *v31; // r13
  __int64 v32; // r10
  __int64 v33; // rcx
  int v34; // eax
  volatile signed __int64 *Neighbor; // rbp
  __int64 Pool2; // rax
  __int64 v37; // r8
  __int64 *v38; // rdx
  __int64 v40; // [rsp+28h] [rbp-50h]
  __int64 v41; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  v40 = 0LL;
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
      v41 = (__int64)(CompartmentById + 19);
      RtlAcquireReadLock((volatile signed __int32 *)CompartmentById + 38, &a6);
      RtlAcquireWriteLock(v13[101] + 16LL, &LockHandle);
      MfeUnderLock = IppFindMfeUnderLock((__int64)v13, a4, a5);
      v19 = (__int64)MfeUnderLock;
      if ( MfeUnderLock )
      {
        v20 = (__int64 *)(MfeUnderLock + 15);
        v40 = *v20;
        *v20 = 0LL;
        v20[1] = (__int64)v20;
        IppRemoveMfeUnderLock(v19);
      }
      inserted = IppCreateAndInsertMfeUnderLock();
      IppDereferenceCompartment(v13);
      if ( inserted )
      {
        v22 = a7;
        v23 = a7[1];
        if ( v23 != -1 )
        {
          *(_DWORD *)(inserted + 88) = v23;
          IppStartMfeTimer(inserted);
        }
        if ( v22[2] )
        {
          InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock((__int64)v13, *v22);
          v25 = InterfaceByIndexUnderLock;
          if ( InterfaceByIndexUnderLock )
          {
            *(_DWORD *)(inserted + 40) = InterfaceByIndexUnderLock[2];
            *(_DWORD *)(inserted + 56) = IppGetScopeId(InterfaceByIndexUnderLock, a4);
            IppDereferenceInterface(v25);
            for ( i = 0LL; ; i = (unsigned int)(a8 + 1) )
            {
              a8 = i;
              if ( (unsigned int)i >= v22[2] )
                goto LABEL_42;
              v27 = v22[2 * i + 4];
              v28 = (volatile signed __int32 *)IppFindInterfaceByIndexUnderLock((__int64)v13, v22[2 * i + 3]);
              v29 = v28;
              if ( !v28 )
                break;
              RtlAcquireReadLockAtDpcLevel(v28 + 74);
              SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(
                                                          (__int64)v29,
                                                          v27);
              _InterlockedDecrement(v29 + 76);
              v31 = SubInterfaceOnInterfaceByIndexUnderLock;
              IppDereferenceInterface((PVOID)v29);
              if ( !v31 )
                break;
              v32 = v31[1];
              v33 = *(_DWORD *)(inserted + 56) >> 28;
              if ( (unsigned int)v33 > 1 )
              {
                if ( (unsigned int)v33 < 0xE )
                  v34 = *(_DWORD *)(v32 + 4 * v33 + 768) & 0xFFFFFFF;
                else
                  v34 = **(_DWORD **)v32;
              }
              else
              {
                v34 = *(_DWORD *)(v32 + 8);
              }
              if ( (*(_DWORD *)(inserted + 56) & 0xFFFFFFF) != v34 )
              {
                v11 = -1073741811;
                IppDereferenceSubInterface(v31);
                goto LABEL_37;
              }
              Neighbor = (volatile signed __int64 *)IppFindOrCreateNeighbor(v31[1], (__int64)v31, (__int64)a4, 3u);
              IppDereferenceSubInterface(v31);
              if ( !Neighbor )
              {
                v11 = -1073741670;
LABEL_37:
                v10 = 0LL;
                goto LABEL_40;
              }
              Pool2 = ExAllocatePool2(64LL, 32LL, 1718440009LL);
              if ( !Pool2 )
              {
                if ( byte_1402338A3 < 0 )
                  McTemplateK0z_EtwWriteTransfer(
                    (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                    (__int64)&TCPIP_MEMORY_FAILURES,
                    v37,
                    L"Mfe next hop (IPNG)");
                v11 = -1073741670;
                IppDereferenceNeighbor(Neighbor);
                goto LABEL_37;
              }
              *(_DWORD *)(Pool2 + 24) = 0;
              *(_QWORD *)(Pool2 + 16) = Neighbor;
              v38 = *(__int64 **)(inserted + 104);
              if ( *v38 != inserted + 96 )
                __fastfail(3u);
              *(_QWORD *)Pool2 = inserted + 96;
              *(_QWORD *)(Pool2 + 8) = v38;
              *v38 = Pool2;
              *(_QWORD *)(inserted + 104) = Pool2;
              ++*(_DWORD *)(inserted + 92);
            }
            v10 = 0LL;
          }
          v11 = -1073741811;
LABEL_40:
          IppRemoveMfeUnderLock(inserted);
        }
        else
        {
          *(_DWORD *)(inserted + 60) = 2;
          *(_DWORD *)(inserted + 92) = 0;
          *(_QWORD *)(inserted + 104) = inserted + 96;
          *(_QWORD *)(inserted + 96) = inserted + 96;
LABEL_42:
          v10 = inserted;
        }
      }
      else
      {
        v11 = -1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      RtlReleaseReadLock(v41, a6);
      IppDispatchMfeQueuedPackets(v10, v40);
      if ( inserted )
        IppDereferenceMfe((volatile signed __int64 *)inserted);
      if ( !v19 )
        return v11;
      v17 = (volatile signed __int64 *)v19;
      goto LABEL_47;
    }
    if ( v14 == 1 )
    {
      RtlAcquireWriteLock(CompartmentById[101] + 16LL, &LockHandle);
      v15 = IppFindMfeUnderLock((__int64)v13, a4, a5);
      v16 = v15;
      if ( v15 )
        IppRemoveMfeUnderLock((__int64)v15);
      else
        v11 = -1073741275;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v16 )
        return v11;
      v17 = (volatile signed __int64 *)v16;
LABEL_47:
      IppDereferenceMfe(v17);
      return v11;
    }
  }
  return 3221225485LL;
}
