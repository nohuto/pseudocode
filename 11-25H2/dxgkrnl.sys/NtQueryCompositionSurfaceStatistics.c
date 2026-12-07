/*
 * XREFs of NtQueryCompositionSurfaceStatistics
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceStatistics(HANDLE Handle, volatile void *Destination)
{
  unsigned __int64 *v4; // rsi
  NTSTATUS v5; // ebx
  unsigned __int64 *v6; // rdi
  unsigned __int64 *v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v11; // rcx
  PVOID Object; // [rsp+38h] [rbp-90h] BYREF
  _OWORD Source[5]; // [rsp+40h] [rbp-88h] BYREF

  memset(Source, 0, sizeof(Source));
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
      v5 = STATUS_UNSUCCESSFUL;
      v8 = v7[18];
      if ( v8 )
      {
        v5 = (*(__int64 (__fastcall **)(unsigned __int64, _OWORD *))(*(_QWORD *)v8 + 48LL))(v8, Source);
      }
      if ( !v7[18] || v5 == STATUS_NOT_SUPPORTED )
      {
        v9 = 0LL;
        if ( *((_DWORD *)v7 + 30) && *(_BYTE *)(v7[13] - 24 + 40) )
        {
          v9 = v7[13] - 24;
        }
        if ( v9 )
        {
          v5 = STATUS_UNSUCCESSFUL;
          if ( *(_BYTE *)(v9 + 42) )
          {
            Source[0] = *(_OWORD *)(v9 + 192);
            Source[1] = *(_OWORD *)(v9 + 208);
            Source[2] = *(_OWORD *)(v9 + 224);
            Source[3] = *(_OWORD *)(v9 + 240);
            Source[4] = *(_OWORD *)(v9 + 256);
            v5 = 0;
          }
          else
          {
            *(_QWORD *)&Source[4] = *(_QWORD *)(v9 + 256);
            DWORD2(Source[4]) = *(_DWORD *)(v9 + 264);
          }
        }
      }
      CurrentThreadId = PsGetCurrentThreadId();
      v11 = v7 + 1;
      if ( CurrentThreadId == (HANDLE)v7[2] )
      {
        v7[2] = 0LL;
        ExReleasePushLockExclusiveEx(v11, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v11, 0);
      }
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v7 - 5);
    }
    ObfDereferenceObject(v4);
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Source, 0x50uLL);
  }
  else
  {
    v5 = STATUS_INVALID_PARAMETER;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
