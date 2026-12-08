/*
 * XREFs of NtAssociateWaitCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeRegisterObjectNotification
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObGetAssociatedWaitObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAssociateWaitCompletionPacket(
        HANDLE WaitCompletionPacketHandle,
        HANDLE IoCompletionHandle,
        HANDLE TargetObjectHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation,
        PBOOLEAN AlreadySignaled)
{
  KIRQL v8; // r15
  char v9; // r13
  PVOID v10; // r12
  PVOID v11; // r14
  int v12; // edi
  KSPIN_LOCK *v13; // rsi
  __int16 *AssociatedWaitObject; // rax
  _QWORD *v16; // r8
  PVOID v17; // rdx
  BOOLEAN v18; // si
  __int64 v19; // rcx
  char AccessMode; // [rsp+30h] [rbp-58h]
  PVOID Object; // [rsp+38h] [rbp-50h] BYREF
  PVOID v22; // [rsp+40h] [rbp-48h] BYREF
  PVOID v23; // [rsp+48h] [rbp-40h] BYREF
  _KTIMER *v24; // [rsp+50h] [rbp-38h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-30h]

  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(
          WaitCompletionPacketHandle,
          1u,
          IopWaitCompletionPacketObjectType,
          AccessMode,
          &Object,
          0LL);
  v13 = (KSPIN_LOCK *)Object;
  if ( v12 >= 0 )
  {
    v23 = 0LL;
    v12 = ObReferenceObjectByHandle(IoCompletionHandle, 2u, IoCompletionObjectType, AccessMode, &v23, 0LL);
    v10 = v23;
    if ( v12 >= 0 )
    {
      v22 = 0LL;
      v12 = ObReferenceObjectByHandle(TargetObjectHandle, 0x100000u, 0LL, AccessMode, &v22, 0LL);
      v11 = v22;
      if ( v12 >= 0 )
      {
        AssociatedWaitObject = ObGetAssociatedWaitObject((__int64)v22);
        v24 = (_KTIMER *)AssociatedWaitObject;
        if ( AssociatedWaitObject && (((*(_BYTE *)AssociatedWaitObject & 0x7F) - 2) & 0xFD) != 0 )
        {
          v9 = 1;
          SpinLock = v13 + 12;
          v8 = KeAcquireSpinLockRaiseToDpc(v13 + 12);
          if ( *((_BYTE *)v13 + 104) )
          {
            v12 = -1073741585;
          }
          else
          {
            v16 = Object;
            if ( *((_BYTE *)Object + 105) )
            {
              v12 = -1073700861;
            }
            else
            {
              *((_BYTE *)Object + 104) = 1;
              v16[6] = KeyContext;
              v16[7] = ApcContext;
              *((_DWORD *)v16 + 18) = IoStatus;
              v16[8] = IoStatusInformation;
              v16[10] = v22;
              v17 = v23;
              v16[11] = v23;
              v18 = KeRegisterObjectNotification(v24, (__int64)v17, (__int64)v16);
              KeReleaseSpinLock(SpinLock, v8);
              v9 = 0;
              if ( AlreadySignaled )
              {
                if ( AccessMode )
                {
                  v19 = 0x7FFFFFFF0000LL;
                  if ( (unsigned __int64)AlreadySignaled < 0x7FFFFFFF0000LL )
                  {
                    v19 = (__int64)AlreadySignaled;
                  }
                  *(_BYTE *)v19 = *(_BYTE *)v19;
                }
                *AlreadySignaled = v18;
              }
              v10 = 0LL;
              v11 = 0LL;
              v13 = 0LL;
            }
          }
        }
        else
        {
          v12 = -1073741583;
        }
      }
    }
  }
  if ( v9 )
  {
    KeReleaseSpinLock(v13 + 12, v8);
  }
  if ( v10 )
  {
    ObfDereferenceObjectWithTag(v10, 'tlfD');
  }
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v11, 'tlfD');
  }
  if ( v13 )
  {
    ObfDereferenceObjectWithTag(v13, 'tlfD');
  }
  return v12;
}
