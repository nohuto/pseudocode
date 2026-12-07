/*
 * XREFs of NtWaitForDebugEvent
 * Callers:
 *     <none>
 * Callees:
 *     DbgkpConvertKernelToUserStateChange
 *     DbgkpOpenHandles
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtWaitForDebugEvent(
        HANDLE DebugObjectHandle,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PDBGUI_WAIT_STATE_CHANGE WaitStateChange)
{
  BOOLEAN v5; // r14
  void *v7; // r12
  KPROCESSOR_MODE PreviousMode; // r13
  __int64 v9; // rdx
  NTSTATUS result; // eax
  void *v11; // r15
  char *v12; // rdi
  NTSTATUS v13; // eax
  NTSTATUS v14; // ebx
  unsigned __int64 *v15; // rsi
  char v16; // r14
  _QWORD *v17; // r8
  __int64 i; // rcx
  __int64 v19; // rbx
  _QWORD *j; // rdx
  bool v21; // sf
  LONGLONG QuadPart; // [rsp+38h] [rbp-110h] BYREF
  PVOID Object; // [rsp+40h] [rbp-108h] BYREF
  __int64 v24; // [rsp+48h] [rbp-100h]
  _OWORD v25[11]; // [rsp+60h] [rbp-E8h] BYREF
  unsigned __int64 v26; // [rsp+110h] [rbp-38h]

  v5 = Alertable;
  v7 = 0LL;
  QuadPart = 0LL;
  v24 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  memset_0(v25, 0, 0xB8uLL);
  v9 = 0x7FFFFFFF0000LL;
  if ( Timeout )
  {
    QuadPart = Timeout->QuadPart;
    Timeout = (PLARGE_INTEGER)&QuadPart;
    v24 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( PreviousMode )
  {
    if ( (unsigned __int64)WaitStateChange < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)WaitStateChange;
    }
    *(_BYTE *)v9 = *(_BYTE *)v9;
    *(_BYTE *)(v9 + 183) = *(_BYTE *)(v9 + 183);
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(DebugObjectHandle, 1u, DbgkDebugObjectType, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v11 = 0LL;
    v12 = (char *)Object;
    while ( 1 )
    {
      v13 = KeWaitForSingleObject(v12, Executive, PreviousMode, v5, Timeout);
      v14 = v13;
      if ( v13 <= -1 || v13 == STATUS_USER_APC || (unsigned int)(v13 - 257) <= 1 )
      {
        break;
      }
      v16 = 0;
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v12 + 24));
      if ( (*((_DWORD *)v12 + 24) & 1) != 0 )
      {
        v14 = STATUS_DEBUGGER_INACTIVE;
      }
      else
      {
        v17 = v12 + 80;
        for ( i = *((_QWORD *)v12 + 10); ; i = *(_QWORD *)i )
        {
          if ( (_QWORD *)i == v17 )
          {
            KeResetEvent((PRKEVENT)v12);
            goto LABEL_26;
          }
          v19 = i;
          if ( (*(_DWORD *)(i + 76) & 5) == 0 )
          {
            v16 = 1;
            for ( j = (_QWORD *)*v17; j != (_QWORD *)i; j = (_QWORD *)*j )
            {
              if ( *(_QWORD *)(i + 40) == j[5] )
              {
                *(_DWORD *)(i + 76) |= 4u;
                *(_QWORD *)(i + 80) = 0LL;
                v16 = 0;
                break;
              }
            }
            if ( v16 )
            {
              break;
            }
          }
        }
        v11 = *(void **)(i + 56);
        v7 = *(void **)(i + 64);
        ObfReferenceObjectWithTag(v7, 'OgbD');
        ObfReferenceObjectWithTag(v11, 'OgbD');
        DbgkpConvertKernelToUserStateChange((__int64)v25, v19);
        *(_DWORD *)(v19 + 76) |= 1u;
LABEL_26:
        v14 = 0;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 24));
      if ( v14 < 0 )
      {
        break;
      }
      if ( v16 )
      {
        DbgkpOpenHandles((__int64)v25, v11, v7);
        ObfDereferenceObjectWithTag(v7, 'OgbD');
        ObfDereferenceObjectWithTag(v11, 'OgbD');
        break;
      }
      v5 = Alertable;
      if ( QuadPart < 0 )
      {
        v21 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v24 + QuadPart < 0;
        QuadPart += *(_QWORD *)&SharedUserData.SystemTime.LowPart - v24;
        v24 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v12 = (char *)Object;
        if ( !v21 )
        {
          v14 = STATUS_TIMEOUT;
          break;
        }
      }
    }
    ObfDereferenceObject(v12);
    *(_OWORD *)&WaitStateChange->NewState = v25[0];
    *(_OWORD *)&WaitStateChange->AppClientId.UniqueThread = v25[1];
    *(_OWORD *)(&WaitStateChange->StateInfo.UnloadDll + 1) = v25[2];
    *(_OWORD *)(&WaitStateChange->StateInfo.UnloadDll + 3) = v25[3];
    *(_OWORD *)(&WaitStateChange->StateInfo.UnloadDll + 5) = v25[4];
    *(_OWORD *)(&WaitStateChange->StateInfo.UnloadDll + 7) = v25[5];
    *(_OWORD *)(&WaitStateChange->StateInfo.UnloadDll + 9) = v25[6];
    v15 = &WaitStateChange->StateInfo.Exception.ExceptionRecord.ExceptionInformation[9];
    *((_OWORD *)v15 - 1) = v25[7];
    *(_OWORD *)v15 = v25[8];
    *((_OWORD *)v15 + 1) = v25[9];
    *((_OWORD *)v15 + 2) = v25[10];
    v15[6] = v26;
    return v14;
  }
  return result;
}
