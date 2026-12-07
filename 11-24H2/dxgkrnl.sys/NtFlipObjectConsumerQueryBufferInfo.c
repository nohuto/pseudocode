/*
 * XREFs of NtFlipObjectConsumerQueryBufferInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsumerQueryBufferInfo@FlipManagerObject@@QEAAJ_KPEAU_LUID@@PEAPEAX@Z
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtFlipObjectConsumerQueryBufferInfo(void *a1, volatile void *a2, volatile void *a3, _QWORD *a4)
{
  unsigned __int64 v7; // r12
  __int64 v8; // r8
  int v9; // ebx
  struct FlipManagerObject *v10; // rdi
  struct FlipManagerObject *v12; // [rsp+20h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-40h]
  struct _LUID Source[7]; // [rsp+40h] [rbp-38h] BYREF

  if ( a1 && a2 && a3 && a4 )
  {
    v12 = 0LL;
    Source[0] = 0LL;
    Handle = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    RtlCopyFromUser(&v14, a2, 8uLL);
    v7 = v14;
    v15 = v14;
    KeEnterCriticalRegion();
    v9 = FlipManagerObject::ResolveHandle(a1, 1u, v8, &v12);
    v10 = v12;
    if ( v9 >= 0 )
    {
      v9 = FlipManagerObject::ConsumerQueryBufferInfo(v12, v7, Source, &Handle);
      if ( v9 >= 0 )
      {
        RtlCopyToUser(a3, Source, 8uLL);
        RtlWriteULong64ToUser(a4, (__int64)Handle);
        Handle = 0LL;
      }
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
