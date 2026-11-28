/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x140040660
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x14008F2E4 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x140040890 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpAlepReleasePeerInformation @ 0x14013D630 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD **v5; // rdi
  __int64 result; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  bool v10; // zf
  _DWORD *v11; // rcx
  __int64 v12; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 77;
    if ( (v3[6] & 0x40) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFFBF);
    if ( (*((_DWORD *)v3 + 12) & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFF7F);
    if ( (*((_DWORD *)v3 + 13) & 0x40000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 13, 0xFFFBFFFF);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v4 = v3[92];
    if ( v4 )
    {
      WfpAleDereferenceEndpoint(v4, 18);
      v3[92] = 0LL;
    }
    v5 = (_QWORD **)(v3 + 73);
    while ( *v5 != v5 )
    {
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
        if ( gWfpPerProContext )
        {
          v7 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v7 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v7 = 4;
        }
      }
      v8 = *v5;
      if ( *v5 != v5 )
      {
        v9 = *v8;
        if ( (_QWORD **)v8[1] != v5 || *(_QWORD **)(v9 + 8) != v8 )
          __fastfail(3u);
        *v5 = (_QWORD *)v9;
        *(_QWORD *)(v9 + 8) = v5;
        v10 = *((_BYTE *)v8 - 8) == 0;
        *((_BYTE *)v8 + 96) = 0;
        if ( v10 )
        {
          *((_BYTE *)v8 - 8) = 1;
          WfpAlepReleasePeerInformation();
        }
      }
      if ( gWfpPerProContext )
      {
        v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v11 == 4 )
          *v11 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
    }
    if ( gAleDebugEnabled )
    {
      v12 = v3[19];
      if ( v12 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 4));
    }
    result = WfpAleDecrementWaitRef(v3 + 16);
  }
  while ( a1 );
  return result;
}
