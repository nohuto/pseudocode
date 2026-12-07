/*
 * XREFs of NtQuerySymbolicLinkObject
 * Callers:
 *     AdtpInitializeDriveLetters
 *     IopReassignSystemRoot
 *     IopStoreSystemPartitionInformation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 */

NTSTATUS NtQuerySymbolicLinkObject(HANDLE LinkHandle, PUNICODE_STRING LinkTarget, PULONG ReturnedLength)
{
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 p_MaximumLength; // rcx
  UNICODE_STRING v10; // xmm0
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v15; // rbx
  __int64 *v16; // rax
  __int64 *v17; // rdi
  int v18; // edi
  unsigned int v19; // ecx
  signed __int64 v20; // rax
  signed __int64 v21; // rdx
  unsigned __int64 v22; // rtt
  PVOID Object[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v25[2]; // [rsp+40h] [rbp-38h]
  void *Src[2]; // [rsp+50h] [rbp-28h] BYREF
  int v27; // [rsp+98h] [rbp+20h]

  *(_OWORD *)v25 = 0LL;
  *(_OWORD *)Src = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)LinkTarget & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v7 = 0x7FFFFFFF0000LL;
    v8 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)LinkTarget < 0x7FFFFFFF0000LL )
    {
      v8 = (__int64)LinkTarget;
    }
    *(_WORD *)v8 = *(_WORD *)v8;
    p_MaximumLength = (__int64)&LinkTarget->MaximumLength;
    if ( (unsigned __int64)&LinkTarget->MaximumLength >= 0x7FFFFFFF0000LL )
    {
      p_MaximumLength = 0x7FFFFFFF0000LL;
    }
    *(_WORD *)p_MaximumLength = *(_WORD *)p_MaximumLength;
    v10 = *LinkTarget;
    *(UNICODE_STRING *)v25 = v10;
    if ( v10.MaximumLength )
    {
      v11 = (unsigned __int64)v25[1];
      v12 = (unsigned __int64)v25[1] + v10.MaximumLength - 1;
      if ( v25[1] > (void *)v12 || v12 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v13 = (v12 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v11 = *(_BYTE *)v11;
        v11 = (v11 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v11 != v13 );
    }
    if ( ReturnedLength )
    {
      if ( (unsigned __int64)ReturnedLength < 0x7FFFFFFF0000LL )
      {
        v7 = (__int64)ReturnedLength;
      }
      *(_DWORD *)v7 = *(_DWORD *)v7;
    }
  }
  else
  {
    *(UNICODE_STRING *)v25 = *LinkTarget;
  }
  Object[0] = 0LL;
  v27 = ObReferenceObjectByHandle(LinkHandle, 1u, (POBJECT_TYPE)ObpSymbolicLinkObjectType, PreviousMode, Object, 0LL);
  if ( v27 >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v15 = (unsigned __int64 *)((char *)Object[0] - 32);
    Object[1] = (char *)Object[0] - 32;
    v16 = KeAbPreAcquire((__int64)Object[0] - 32, 0LL, 0LL);
    v17 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v15, (char *)v16, (__int64)v15);
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 10) = 1;
    }
    if ( (*((_DWORD *)Object[0] + 7) & 0x10) != 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)Src, &word_140B02D10);
    }
    else
    {
      *(_OWORD *)Src = *(_OWORD *)((char *)Object[0] + 8);
    }
    v18 = (int)Src[0];
    if ( ReturnedLength )
    {
      if ( WORD1(Src[0]) <= WORD1(v25[0]) )
      {
        v19 = WORD1(Src[0]);
        goto LABEL_29;
      }
    }
    else if ( LOWORD(Src[0]) <= WORD1(v25[0]) )
    {
      v19 = LOWORD(Src[0]);
LABEL_29:
      memmove(v25[1], Src[1], v19);
      LinkTarget->Length = v18;
      if ( ReturnedLength )
      {
        *ReturnedLength = HIWORD(v18);
      }
LABEL_31:
      _m_prefetchw(v15);
      v20 = *v15;
      v21 = *v15 - 16;
      if ( (*v15 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v21 = 0LL;
      }
      if ( (v20 & 2) != 0
        || (v22 = *v15, v22 != _InterlockedCompareExchange64((volatile signed __int64 *)v15, v21, v20)) )
      {
        ExfReleasePushLock(v15);
      }
      KeAbPostRelease((ULONG_PTR)v15);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      ObfDereferenceObject(Object[0]);
      return v27;
    }
    v27 = -1073741789;
    if ( ReturnedLength )
    {
      *ReturnedLength = WORD1(Src[0]);
    }
    goto LABEL_31;
  }
  return v27;
}
