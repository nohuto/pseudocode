/*
 * XREFs of InetInitializeSmartPortRange @ 0x140146D90
 * Callers:
 *     TcpCreateCompartment @ 0x14014D910 (TcpCreateCompartment.c)
 * Callees:
 *     InitializeAssignmentArray @ 0x1400BE260 (InitializeAssignmentArray.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall InetInitializeSmartPortRange(__int64 a1)
{
  unsigned int v1; // esi
  int v2; // eax
  ULONG v4; // ebx
  ULONG v5; // edi
  __int64 v6; // rbp
  unsigned int v7; // edi
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = 0;
  v2 = *(_DWORD *)(a1 + 148);
  if ( (_WORD)v2 )
  {
    v4 = (unsigned __int16)__ROR2__(v2, 8);
    v5 = HIWORD(*(_DWORD *)(a1 + 148));
    RtlSetBits((PRTL_BITMAP)(a1 + 208), v4, v5);
    v6 = v4 >> 8;
    v7 = (v4 + v5 - 1) >> 8;
    while ( (unsigned int)v6 <= v7 )
    {
      v8 = *(_QWORD *)(a1 + 8 * v6 + 224);
      RtlAcquireWriteLock(v8, &LockHandle);
      if ( !InitializeAssignmentArray(v8) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = (unsigned int)(v6 + 1);
    }
  }
  return v1;
}
