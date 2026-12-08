/*
 * XREFs of IopDeleteFileObjectExtension
 * Callers:
 *     IopDeleteFile
 *     IopParseDevice
 * Callees:
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     FsRtlFreeExtraCreateParameter
 *     IopCleanupNotifications
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     PspAdjustKeepAliveCountProcess
 *     PsReleaseSiloHardReference
 */

void __fastcall IopDeleteFileObjectExtension(PFILE_OBJECT a1)
{
  __int64 *FileObjectExtension; // rsi
  __int64 i; // rbx
  _QWORD *v4; // rdi
  _QWORD *v5; // r14
  _QWORD *v6; // r14
  ULONG_PTR v7; // r14
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 BugCheckParameter4; // rax
  int v11; // eax
  _EJOB *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rcx
  _BYTE *v16; // r15
  _QWORD *v17; // r13
  KIRQL v18; // r12
  _QWORD *v19; // r14
  _QWORD *v20; // rcx
  void *v21; // rcx
  _QWORD *v22; // rdi
  char v23; // [rsp+60h] [rbp+8h]

  FileObjectExtension = (__int64 *)a1->FileObjectExtension;
  if ( !FileObjectExtension || FileObjectExtension == qword_1400148D0 )
  {
    return;
  }
  for ( i = 0LL; i < 10; ++i )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = (_QWORD *)FileObjectExtension[i + 1];
        if ( !v4 )
        {
          goto LABEL_6;
        }
        if ( i == 4 )
        {
          v19 = (_QWORD *)*v4;
          while ( v19 != v4 )
          {
            v21 = v19;
            v19 = (_QWORD *)*v19;
            ExFreePoolWithTag(v21, 0);
          }
          goto LABEL_20;
        }
        if ( !i )
        {
          v14 = (void *)v4[1];
          if ( !v14 )
          {
            goto LABEL_20;
          }
          ObDereferenceObjectDeferDeleteWithTag(v14, 'tlfD');
          ExFreePoolWithTag((PVOID)FileObjectExtension[1], 0);
          goto LABEL_6;
        }
        if ( i != 5 )
        {
          break;
        }
        FsRtlFreeExtraCreateParameter(v4);
        i = 6LL;
      }
      if ( i == 1 )
      {
        v5 = (_QWORD *)v4[2];
        while ( v5 )
        {
          v13 = v5;
          v5 = (_QWORD *)*v5;
          ExFreePoolWithTag(v13, 0);
        }
        v6 = (_QWORD *)v4[3];
        while ( v6 )
        {
          v16 = (_BYTE *)v6[3];
          v17 = v6;
          v6 = (_QWORD *)*v6;
          v18 = KeAcquireSpinLockRaiseToDpc(&qword_140F8DA90);
          v23 = v16[18];
          if ( v16[16] == 1 )
          {
            v16[17] = 1;
          }
          else
          {
            ExFreePoolWithTag(v16, 0);
          }
          KeReleaseSpinLock(&qword_140F8DA90, v18);
          if ( *((_DWORD *)v17 + 4) )
          {
            PspAdjustKeepAliveCountProcess(v17[1], -1, (__int64)a1, v23);
            ObfDereferenceObjectWithTag((PVOID)v17[1], 'tlfD');
          }
          ExFreePoolWithTag(v17, 0);
        }
        v7 = v4[1];
        if ( !v7 )
        {
          goto LABEL_20;
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((LIST_ENTRY *)(v7 - 48), 0, 1u, 0x746C6644u);
        }
        v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 - 48), 0xFFFFFFFFFFFFFFFFuLL);
        v9 = v8 <= 1;
        BugCheckParameter4 = v8 - 1;
        if ( !v9 )
        {
          goto LABEL_20;
        }
        if ( *(_QWORD *)(v7 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v7 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v7 - 48) >> 8)],
            v7,
            1uLL,
            *(_QWORD *)(v7 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v7, 2uLL, BugCheckParameter4);
        }
        if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
        {
          ObpDeferObjectDeletion((LIST_ENTRY *)(v7 - 48));
          ExFreePoolWithTag((PVOID)FileObjectExtension[2], 0);
        }
        else
        {
          if ( (*(_BYTE *)(v7 - 22) & 0x40) != 0 )
          {
            v15 = *(_QWORD *)(v7 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(v7 - 22) & 0x7F]);
            if ( *(_BYTE *)(v15 + 24) )
            {
              ObpHandleRevocationBlockRemoveObject(v15);
            }
          }
          if ( ObpTraceFlags )
          {
            ObpDeregisterObject(v7 - 48);
          }
          ObpRemoveObjectRoutine(v7 - 48, 0);
          ExFreePoolWithTag((PVOID)FileObjectExtension[2], 0);
        }
        goto LABEL_6;
      }
      if ( i != 6 )
      {
        break;
      }
      ExFreeToNPagedLookasideList(&IopOplockFoExtLookasideList, v4);
      i = 7LL;
    }
    if ( i == 2 )
    {
      v20 = (_QWORD *)v4[5];
      if ( v20 )
      {
        do
        {
          v22 = (_QWORD *)v20[5];
          ExFreePoolWithTag(v20, 0);
          v20 = v22;
        }
        while ( v22 );
      }
      goto LABEL_20;
    }
    if ( i != 7 )
    {
      if ( i == 8 )
      {
        ObfDereferenceObjectWithTag((PVOID)*v4, 'oFoI');
      }
LABEL_20:
      ExFreePoolWithTag((PVOID)FileObjectExtension[i + 1], 0);
      continue;
    }
    v11 = *((_DWORD *)v4 + 1);
    if ( (v11 & 1) != 0 )
    {
      v12 = (_EJOB *)v4[1];
      *((_DWORD *)v4 + 1) = v11 & 0xFFFFFFFE;
      PsReleaseSiloHardReference(v12);
    }
    ObDereferenceObjectDeferDeleteWithTag((PVOID)v4[1], 'pSoI');
    ExFreePoolWithTag((PVOID)FileObjectExtension[8], 0);
LABEL_6:
    ;
  }
  if ( (*(_DWORD *)FileObjectExtension & 2) != 0 )
  {
    IopCleanupNotifications(a1->DeviceObject->DriverObject, a1);
  }
  ExFreePoolWithTag(FileObjectExtension, 0);
}
