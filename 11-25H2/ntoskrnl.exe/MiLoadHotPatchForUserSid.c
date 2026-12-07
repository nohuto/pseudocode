/*
 * XREFs of MiLoadHotPatchForUserSid
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocateHotPatchRecord
 *     MiAllocatePool
 *     MiCompareUserSidHotPatchNodes
 *     MiHotPatchAllProcesses
 *     MiInsertHotPatchRecord
 *     MiOpenHotPatchFile
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     RtlAvlInsertNodeEx
 *     RtlCopySid
 *     RtlHashBytes2
 *     RtlLengthSid
 */

__int64 __fastcall MiLoadHotPatchForUserSid(const void **a1, _QWORD *a2, _DWORD *a3)
{
  bool v3; // r12
  _DWORD *v4; // r15
  int inserted; // edi
  void *HotPatchRecord; // r14
  struct _KTHREAD *CurrentThread; // rsi
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rdi
  _QWORD *v13; // rdi
  int v14; // eax
  _QWORD *v15; // rax
  _QWORD *Pool; // rax
  _QWORD *v17; // r15
  bool v18; // zf
  ULONG v19; // ecx
  int v20; // ebx
  int v21; // edi
  unsigned int v23; // [rsp+48h] [rbp-29h] BYREF
  ULONG DestinationSidLength; // [rsp+4Ch] [rbp-25h]
  ULONG v25; // [rsp+50h] [rbp-21h]
  PVOID Object; // [rsp+58h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-11h] BYREF
  __int128 v28; // [rsp+68h] [rbp-9h] BYREF
  __int64 v29; // [rsp+78h] [rbp+7h]
  int v30; // [rsp+80h] [rbp+Fh]
  _DWORD *v31; // [rsp+88h] [rbp+17h]
  _QWORD v32[2]; // [rsp+90h] [rbp+1Fh] BYREF

  v31 = a3;
  v3 = 0;
  v29 = 0LL;
  v30 = 0;
  v23 = 0;
  v4 = a3;
  Handle = 0LL;
  Object = 0LL;
  v28 = 0LL;
  inserted = MiOpenHotPatchFile((__int64)a1, 1, 0, &Handle, &Object, 0LL, &v28, (int *)&v23);
  if ( inserted >= 0 )
  {
    HotPatchRecord = (void *)MiAllocateHotPatchRecord(v28, SDWORD1(v28), v30, a1, v23);
    if ( !HotPatchRecord )
    {
      inserted = -1073741670;
      goto LABEL_33;
    }
    CurrentThread = KeGetCurrentThread();
    v10 = RtlLengthSid(a2);
    DestinationSidLength = v10;
    v32[0] = RtlHashBytes2(a2, v10, 0LL);
    v32[1] = a2;
    v25 = v10 + 40;
    --CurrentThread->SpecialApcDisable;
    v11 = KeAbPreAcquire((__int64)&qword_140E37710, 0LL, 0LL);
    v12 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37710, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E37710, (char *)v11, (__int64)&qword_140E37710);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
    v13 = (_QWORD *)qword_140E376F0;
    if ( qword_140E376F0 )
    {
      while ( 1 )
      {
        v14 = MiCompareUserSidHotPatchNodes(v32, (__int64)v13);
        if ( v14 <= 0 )
        {
          if ( v14 >= 0 )
          {
            goto LABEL_23;
          }
          v15 = (_QWORD *)*v13;
          if ( !*v13 )
          {
            break;
          }
        }
        else
        {
          v15 = (_QWORD *)v13[1];
          if ( !v15 )
          {
            v3 = 1;
            break;
          }
        }
        v13 = v15;
      }
    }
    Pool = MiAllocatePool(0x100uLL, v25, 1934126413);
    v17 = Pool;
    if ( !Pool )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37710, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37710);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E37710);
      v18 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v18
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      inserted = -1073741670;
LABEL_32:
      ExFreePoolWithTag(HotPatchRecord, 0);
      goto LABEL_33;
    }
    Pool[3] = 0LL;
    v19 = DestinationSidLength;
    Pool[4] = v32[0];
    RtlCopySid(v19, Pool + 5, a2);
    RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140E376F0, (unsigned __int64)v13, v3, v17);
    v13 = v17;
    v4 = v31;
LABEL_23:
    inserted = MiInsertHotPatchRecord(v13 + 3, (__int64)HotPatchRecord, 1LL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37710, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37710);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E37710);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( inserted < 0 )
    {
      goto LABEL_32;
    }
    v20 = v28;
    v18 = inserted == 255;
    v21 = DWORD1(v28);
    if ( !v18 )
    {
      HotPatchRecord = 0LL;
    }
    MiHotPatchAllProcesses(v28, DWORD1(v28), v23);
    *v4 = v20;
    v4[1] = v21;
    inserted = 0;
    if ( HotPatchRecord )
    {
      goto LABEL_32;
    }
  }
LABEL_33:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'pHmM');
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)inserted;
}
