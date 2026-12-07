/*
 * XREFs of ACPIBuildMissingEjectionRelations
 * Callers:
 *     ACPIDetectEjectDevices
 * Callees:
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInternalMoveList
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     FreeDataBuffs
 */

__int64 ACPIBuildMissingEjectionRelations()
{
  KIRQL v0; // si
  volatile signed __int32 *v1; // rbx
  __int64 v2; // rax
  volatile signed __int32 *v3; // rdi
  _QWORD *v4; // rcx
  __int64 *v5; // r14
  int v6; // r12d
  int v7; // eax
  __int64 v8; // rcx
  volatile signed __int32 **v9; // rax
  volatile signed __int32 **v10; // rax
  _QWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v13[2]; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+60h] [rbp-18h]
  volatile signed __int32 *v15; // [rsp+C0h] [rbp+48h] BYREF

  Src = 0LL;
  v12[1] = v12;
  v12[0] = v12;
  memset(v13, 0, sizeof(v13));
  v0 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( (__int64 *)AcpiUnresolvedEjectList != &AcpiUnresolvedEjectList )
  {
    ACPIInternalMoveList(&AcpiUnresolvedEjectList, (__int64)v12);
    while ( 1 )
    {
      v1 = (volatile signed __int32 *)v12[0];
      if ( (_QWORD *)v12[0] == v12 )
      {
        break;
      }
      v2 = *(_QWORD *)v12[0];
      v3 = 0LL;
      v15 = 0LL;
      if ( *(_QWORD *)(v2 + 8) != v12[0] || (v4 = *(_QWORD **)(v12[0] + 8LL), *v4 != v12[0]) )
      {
LABEL_22:
        __fastfail(3u);
      }
      *v4 = v2;
      *(_QWORD *)(v2 + 8) = v4;
      v5 = AMLIGetNamedChild(*((__int64 **)v1 - 11), 1145718111);
      if ( v5 )
      {
        _InterlockedIncrement(v1 - 29);
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v0);
        v6 = AMLIEvalNameSpaceObject(v5, (__int64)v13, 0, 0LL);
        if ( ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)(v1 - 212)) )
        {
          v0 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        }
        else
        {
          v0 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
          if ( v6 < 0 )
          {
            goto LABEL_17;
          }
          if ( WORD1(v13[0]) != 2 )
          {
            KeBugCheckEx(0xA5u, 0xAuLL, (ULONG_PTR)(v1 - 212), (ULONG_PTR)v5, WORD1(v13[0]));
          }
          v7 = AMLIGetNameSpaceObject(Src, 0LL, &v15, 0);
          v3 = v15;
          if ( v7 >= 0
            && (dword_14008BD48 = 0, pszDest = 0, FreeDataBuffs((__int64)v13, 1uLL), v3)
            && (v8 = *(_QWORD *)(*(_QWORD *)v3 + 104LL)) != 0 )
          {
            v9 = *(volatile signed __int32 ***)(v8 + 840);
            if ( *v9 != (volatile signed __int32 *)(v8 + 832) )
            {
              goto LABEL_22;
            }
            *((_QWORD *)v1 + 1) = v9;
            *(_QWORD *)v1 = v8 + 832;
            *v9 = v1;
            *(_QWORD *)(v8 + 840) = v1;
            if ( (*(_DWORD *)(v8 + 8) & 0x208) == 0x200LL )
            {
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v8 + 784), EjectionRelations);
            }
          }
          else
          {
LABEL_17:
            v10 = (volatile signed __int32 **)qword_14008DEE8;
            if ( *(__int64 **)qword_14008DEE8 != &AcpiUnresolvedEjectList )
            {
              goto LABEL_22;
            }
            *(_QWORD *)v1 = &AcpiUnresolvedEjectList;
            *((_QWORD *)v1 + 1) = v10;
            *v10 = v1;
            qword_14008DEE8 = (__int64)v1;
          }
        }
        AMLIDereferenceHandleEx((volatile signed __int32 *)v5);
        if ( v3 )
        {
          AMLIDereferenceHandleEx(v3);
        }
      }
    }
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v0);
  return 0LL;
}
