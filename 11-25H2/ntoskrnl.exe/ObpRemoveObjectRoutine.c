/*
 * XREFs of ObpRemoveObjectRoutine
 * Callers:
 *     ExpSetTimerObject2
 *     IopDeleteFileObjectExtension
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IopUnloadSafeCompletion
 *     IoRemoveIoCompletion
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationFile
 *     NtSignalAndWaitForSingleObject
 *     NtTraceEvent
 *     NtWaitForWorkViaWorkerFactory
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDereferenceNamedObject
 *     ObpProcessRemoveObjectQueue
 *     PfSnGetFileInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDeleteKeyObject
 *     IopDeleteFile
 *     KeBugCheckEx
 *     ObDeassignSecurity
 *     ObpFreeObject
 *     SepTokenDeleteMethod
 *     WmipSecurityMethod
 */

void __fastcall ObpRemoveObjectRoutine(__int64 a1, char a2)
{
  _QWORD *v4; // rdi
  __int64 (__fastcall *v5)(__int64, int, ULONG *, void *, ULONG *, __int64 *, int, _DWORD *, __int64); // rax
  void (__fastcall *v6)(__int64); // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_QWORD *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a1 + 24) ^ (unsigned __int64)BYTE1(a1)];
  if ( v4 == ObpTypeObjectType )
  {
    KeBugCheckEx(0xF4u, (ULONG_PTR)v4, a1 + 48, 0LL, 0LL);
  }
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 )
  {
    v5 = (__int64 (__fastcall *)(__int64, int, ULONG *, void *, ULONG *, __int64 *, int, _DWORD *, __int64))v4[19];
    if ( (char *)v5 == (char *)SeDefaultObjectMethod )
    {
      ObDeassignSecurity(&v9);
    }
    else
    {
      LOBYTE(v8) = 0;
      if ( v5 == WmipSecurityMethod )
      {
        WmipSecurityMethod(a1 + 48, 2, 0LL, 0LL, 0LL, &v9, 0, 0LL, v8);
      }
      else
      {
        guard_dispatch_icall_no_overrides(a1 + 48, 2LL);
      }
    }
  }
  if ( v4[17] )
  {
    if ( !a2 )
    {
      *(_BYTE *)(a1 + 27) |= 0x80u;
    }
    v6 = (void (__fastcall *)(__int64))v4[17];
    if ( (char *)v6 == (char *)CmpDeleteKeyObject )
    {
      CmpDeleteKeyObject(a1 + 48);
    }
    else if ( (char *)v6 == (char *)IopDeleteFile )
    {
      IopDeleteFile(a1 + 48);
    }
    else
    {
      v7 = a1 + 48;
      if ( v6 == SepTokenDeleteMethod )
      {
        SepTokenDeleteMethod(v7);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v7);
      }
    }
  }
  ObpFreeObject(a1);
}
