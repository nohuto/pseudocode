/*
 * XREFs of ndisDispatchRequest
 * Callers:
 *     ndisDriverDispatch
 * Callees:
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ??$?0$00X@?$unique_ptr@VRegistryKnobCollection@@U?$KFreePool@VRegistryKnobCollection@@@@@wistd@@QEAA@$$T@Z
 *     ?EnqueueEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAXG@Z
 *     ?ndisCheckAccess@@YAEPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAX@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisNicActiveHandleCleanup@@YAXPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ndisDriverSystemDispatch
 */

__int64 __fastcall ndisDispatchRequest(__int64 a1, struct _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  enum _NDIS_MP_REFTAG v8; // r9
  unsigned __int8 MajorFunction; // al
  _FILE_OBJECT *FileObject; // rax
  void *FsContext; // rcx
  unsigned int v13; // eax
  _OWORD *Pool2; // rax
  _BYTE *v15; // rbx
  void *v16; // rbx
  _DWORD *v17; // rcx
  struct _NDIS_MINIPORT_BLOCK *v18; // rbx
  _BYTE *v19; // [rsp+38h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  a2->IoStatus.Status = 259;
  a2->IoStatus.Information = 0LL;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction == 15 )
  {
    goto LABEL_2;
  }
  switch ( MajorFunction )
  {
    case 0u:
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'coDN');
      if ( Pool2 )
      {
        *Pool2 = 0LL;
        Pool2[1] = 0LL;
        Pool2[2] = 0LL;
        Pool2[3] = 0LL;
        wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
          &v19,
          (__int64)Pool2);
      }
      else
      {
        wistd::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>::unique_ptr<RegistryKnobCollection,KFreePool<RegistryKnobCollection>>(&v19);
      }
      v15 = v19;
      if ( v19 )
      {
        *v15 = ndisCheckAccess(a2, CurrentStackLocation, ndisSecurityDescriptor);
        v15[1] = ndisCheckAccess(a2, CurrentStackLocation, &unk_1400FC600);
        v15[2] = ndisCheckAccess(a2, CurrentStackLocation, &unk_1401248C0);
        CurrentStackLocation->FileObject->FsContext = v15;
        _InterlockedIncrement(&dword_140133140);
      }
      else
      {
        v4 = -1073741670;
      }
      goto LABEL_2;
    case 2u:
      FileObject = CurrentStackLocation->FileObject;
      FsContext = FileObject->FsContext;
      FileObject->FsContext = 0LL;
      if ( FsContext )
      {
        ExFreePoolWithTag(FsContext, 0);
      }
      _InterlockedDecrement(&dword_140133140);
      goto LABEL_2;
    case 0xEu:
      v13 = ndisHandlePnPRequest(a2, v6, v7, v8);
      goto LABEL_11;
    case 0x12u:
      v16 = CurrentStackLocation->FileObject->FsContext;
      ndisNicActiveHandleCleanup((struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)v16);
      v17 = (_DWORD *)*((_QWORD *)v16 + 6);
      if ( v17 )
      {
        ndisIfDereferenceCompartmentForUser(v17);
        *((_QWORD *)v16 + 6) = 0LL;
      }
      v18 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v16 + 4);
      if ( v18 && (unsigned __int8)ndisReferenceMiniportByHandle(v18, 0, 3u) )
      {
        if ( (v18->Flags & 0x80u) != 0 && (v18->Flags & 0x100) == 0 )
        {
          SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEvent(
            v18->IdleSm.__ptr_.__value_->m_engine.m_impl,
            4u);
        }
        ndisDereferenceMiniport(v18, 3u);
      }
      goto LABEL_2;
    case 0x17u:
      v13 = ndisDriverSystemDispatch(a1, (__int64)a2);
LABEL_11:
      v4 = v13;
      if ( v13 == 259 )
      {
        goto LABEL_3;
      }
      goto LABEL_2;
  }
  v4 = -1073741822;
LABEL_2:
  a2->IoStatus.Status = v4;
  IofCompleteRequest(a2, 2);
LABEL_3:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  return v4;
}
