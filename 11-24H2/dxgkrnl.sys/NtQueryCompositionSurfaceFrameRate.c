/*
 * XREFs of NtQueryCompositionSurfaceFrameRate
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcFrameRate@CPresentRate@@QEBAIXZ
 *     _guard_dispatch_icall
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceFrameRate(HANDLE Handle, volatile void *Destination)
{
  unsigned __int64 *v4; // rdi
  NTSTATUS v5; // ebx
  unsigned __int64 *v6; // rsi
  unsigned __int64 *v7; // r14
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v9; // rcx
  int Source; // [rsp+80h] [rbp+18h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Source = 0;
  KeEnterCriticalRegion();
  v4 = 0LL;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  v6 = (unsigned __int64 *)Object;
  if ( v5 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      v4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      v5 = STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v5 = ObReferenceObjectByPointer(v4, 3u, g_pDxgkCompositionObjectType, 0);
    if ( v5 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v4 + 6, 0);
      v5 = 0;
      v7 = v4 + 5;
    }
    if ( v5 >= 0 )
    {
      Source = CPresentRate::CalcFrameRate((CPresentRate *)(v7 + 7));
      CurrentThreadId = PsGetCurrentThreadId();
      v9 = v7 + 1;
      if ( CurrentThreadId == (HANDLE)v7[2] )
      {
        v7[2] = 0LL;
        ExReleasePushLockExclusiveEx(v9, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v9, 0);
      }
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v7 - 5);
    }
    ObfDereferenceObject(v4);
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, &Source, 4uLL);
  }
  else
  {
    v5 = STATUS_INVALID_PARAMETER;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
