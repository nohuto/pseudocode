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
  __int64 v1; // rdx
  ULONG_PTR v2; // rdi
  _QWORD *v3; // rcx
  __int64 *v4; // r14
  int v5; // ebx
  KIRQL v6; // al
  volatile signed __int32 *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  int v10; // eax
  void *v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  _QWORD *v14; // rdx
  _QWORD v16[2]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  void *Src; // [rsp+60h] [rbp-10h]
  HANDLE hHeap; // [rsp+A0h] [rbp+30h] BYREF

  Src = 0LL;
  v16[1] = v16;
  v16[0] = v16;
  memset(v17, 0, sizeof(v17));
  v0 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( (__int64 *)AcpiUnresolvedEjectList != &AcpiUnresolvedEjectList )
  {
    ACPIInternalMoveList(&AcpiUnresolvedEjectList, (__int64)v16);
    while ( 1 )
    {
      do
      {
        if ( (_QWORD *)v16[0] == v16 )
        {
          goto LABEL_25;
        }
        v1 = *(_QWORD *)v16[0];
        v2 = v16[0] - 848LL;
        hHeap = 0LL;
        if ( *(_QWORD *)(v1 + 8) != v16[0] || (v3 = *(_QWORD **)(v16[0] + 8LL), *v3 != v16[0]) )
        {
LABEL_24:
          __fastfail(3u);
        }
        *v3 = v1;
        *(_QWORD *)(v1 + 8) = v3;
        v4 = AMLIGetNamedChild(*(__int64 **)(v2 + 760), 1145718111);
      }
      while ( !v4 );
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 732));
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v0);
      v5 = AMLIEvalNameSpaceObject(v4, (__int64)v17, 0, 0LL);
      if ( ACPIInitDereferenceDeviceExtensionUnlocked(v2) )
      {
        v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v7 = (volatile signed __int32 *)hHeap;
        v0 = v6;
      }
      else
      {
        v0 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        if ( v5 < 0 )
        {
          v8 = (_QWORD *)qword_14008B2C8;
          v9 = (_QWORD *)(v2 + 848);
          if ( *(__int64 **)qword_14008B2C8 != &AcpiUnresolvedEjectList )
          {
            goto LABEL_24;
          }
          v7 = (volatile signed __int32 *)hHeap;
LABEL_20:
          *v9 = &AcpiUnresolvedEjectList;
          v9[1] = v8;
          *v8 = v9;
          qword_14008B2C8 = (__int64)v9;
          goto LABEL_21;
        }
        if ( WORD1(v17[0]) != 2 )
        {
          KeBugCheckEx(0xA5u, 0xAuLL, v2, (ULONG_PTR)v4, WORD1(v17[0]));
        }
        v10 = AMLIGetNameSpaceObject(Src, 0LL, &hHeap, 0);
        v7 = (volatile signed __int32 *)hHeap;
        if ( v10 < 0
          || (dword_140089668 = 0, pszDest = 0, FreeDataBuffs((__int64)v17, 1LL, v11), !v7)
          || (v12 = *(_QWORD *)(*(_QWORD *)v7 + 104LL)) == 0 )
        {
          v8 = (_QWORD *)qword_14008B2C8;
          v9 = (_QWORD *)(v2 + 848);
          if ( *(__int64 **)qword_14008B2C8 != &AcpiUnresolvedEjectList )
          {
            goto LABEL_24;
          }
          goto LABEL_20;
        }
        v13 = (_QWORD *)(v2 + 848);
        v14 = *(_QWORD **)(v12 + 840);
        if ( *v14 != v12 + 832 )
        {
          goto LABEL_24;
        }
        *v13 = v12 + 832;
        v13[1] = v14;
        *v14 = v13;
        *(_QWORD *)(v12 + 840) = v13;
        if ( (*(_DWORD *)(v12 + 8) & 0x208) == 0x200LL )
        {
          IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v12 + 784), EjectionRelations);
        }
      }
LABEL_21:
      AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
      if ( v7 )
      {
        AMLIDereferenceHandleEx(v7);
      }
    }
  }
LABEL_25:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v0);
  return 0LL;
}
