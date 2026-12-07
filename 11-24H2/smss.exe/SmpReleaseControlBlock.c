/*
 * XREFs of SmpReleaseControlBlock
 * Callers:
 *     SmpDestroyControlBlock
 *     SmpFinalizeClientContext
 *     SmpHandleConnectionRequest
 *     SmpStartCsr
 *     SmpStopCsr
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

BOOLEAN __fastcall SmpReleaseControlBlock(char *BaseAddress)
{
  signed __int32 v2; // eax
  bool v3; // cc
  BOOLEAN result; // al
  void *v5; // rdi
  __int128 v6; // xmm0
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 v7; // xmm1
  _PORT_MESSAGE SendMessageW; // [rsp+40h] [rbp-168h] BYREF
  int v9; // [rsp+68h] [rbp-140h]
  int v10; // [rsp+6Ch] [rbp-13Ch]
  int v11; // [rsp+70h] [rbp-138h]

  memset_0(&SendMessageW, 0, 0x148uLL);
  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress + 1, 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = v2 - 1;
  if ( v3 )
  {
    v5 = (void *)*((_QWORD *)BaseAddress + 6);
    if ( v5 )
    {
      if ( (*BaseAddress & 1) == 0 && *((_QWORD *)BaseAddress + 9) != SmpUniqueProcessId )
      {
        v6 = *((_OWORD *)BaseAddress + 4);
        v7 = *((_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)BaseAddress + 5);
        v9 = *((_DWORD *)BaseAddress + 3);
        v11 = *((_DWORD *)BaseAddress + 2);
        *(_OWORD *)&SendMessageW.u1.s1.DataLength = v6;
        *(_QWORD *)&v6 = *((_QWORD *)BaseAddress + 12);
        *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)((char *)&SendMessageW.8 + 8) = v7;
        SendMessageW.ClientViewSize = v6;
        v10 = -1073741823;
        NtAlpcSendWaitReceivePort(SmpApiConnectionPort, 0x10000u, &SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      RtlAcquireSRWLockExclusive(&SmpControlLock);
      RtlDeleteNoSplay((PRTL_SPLAY_LINKS)(BaseAddress + 104), &SmpControlBlockRoot);
      RtlReleaseSRWLockExclusive(&SmpControlLock);
      NtClose(v5);
    }
    NtClose(*((HANDLE *)BaseAddress + 4));
    NtClose(*((HANDLE *)BaseAddress + 5));
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *((PVOID *)BaseAddress + 2));
    NtClose(*((HANDLE *)BaseAddress + 3));
    return RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
  }
  return result;
}
