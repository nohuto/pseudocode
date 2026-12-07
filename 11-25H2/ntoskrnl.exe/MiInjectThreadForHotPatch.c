/*
 * XREFs of MiInjectThreadForHotPatch
 * Callers:
 *     MiHotPatchProcess
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeWaitForSingleObject
 *     MiLogHotPatchOperationStatus
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetThreadExitStatus
 *     ZwClose
 *     ZwCreateThreadEx
 */

__int64 __fastcall MiInjectThreadForHotPatch(UNICODE_STRING *Argument, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // edi
  _EX_RUNDOWN_REF *p_Blink; // rsi
  BOOLEAN v8; // al
  int v9; // r14d
  struct _KTHREAD *v10; // rbx
  NTSTATUS ThreadExitStatus; // eax
  HANDLE ThreadHandle; // [rsp+68h] [rbp-9h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+7h] BYREF
  PVOID Object; // [rsp+F0h] [rbp+7Fh] BYREF

  v3 = 0;
  memset(&ObjectAttributes, 0, 44);
  Timeout.QuadPart = 0LL;
  ThreadHandle = 0LL;
  Object = 0LL;
  p_Blink = (_EX_RUNDOWN_REF *)&KeGetCurrentThread()->ApcState.Process[1].ProfileListHead.Blink;
  v8 = ExAcquireRundownProtection_0(p_Blink);
  v9 = v8;
  if ( !v8 )
  {
    v10 = (struct _KTHREAD *)Object;
    v3 = -1073741558;
    goto LABEL_15;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ThreadExitStatus = ZwCreateThreadEx(
                       &ThreadHandle,
                       0x1FFFFFu,
                       &ObjectAttributes,
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       qword_140FC8510,
                       Argument,
                       0,
                       0LL,
                       0LL,
                       0LL,
                       0LL);
  if ( ThreadExitStatus < 0
    || (ThreadExitStatus = ObpReferenceObjectByHandleWithTag(
                             (ULONG_PTR)ThreadHandle,
                             'pHmM',
                             (__int64)&Object,
                             0LL,
                             0LL),
        ThreadExitStatus < 0) )
  {
    v10 = (struct _KTHREAD *)Object;
    v3 = ThreadExitStatus;
  }
  else
  {
    ExReleaseRundownProtection_0(p_Blink);
    v10 = (struct _KTHREAD *)Object;
    v9 = 0;
    if ( *((_BYTE *)Object + 644) || (*((_DWORD *)Object + 30) & 0x4000) != 0 )
    {
      ThreadExitStatus = STATUS_THREAD_WAS_SUSPENDED;
    }
    else
    {
      Timeout.QuadPart = -100000000LL;
      if ( KeWaitForSingleObject(Object, WrKernel, 0, 0, &Timeout) == STATUS_TIMEOUT )
      {
        ThreadExitStatus = STATUS_IO_OPERATION_TIMEOUT;
      }
      else
      {
        ThreadExitStatus = PsGetThreadExitStatus(v10);
        if ( ThreadExitStatus >= 0 )
        {
          goto LABEL_15;
        }
      }
    }
  }
  MiLogHotPatchOperationStatus(a2, a3, Argument, ThreadExitStatus, 3);
  if ( v9 )
  {
    ExReleaseRundownProtection_0(p_Blink);
  }
LABEL_15:
  if ( ThreadHandle )
  {
    ZwClose(ThreadHandle);
  }
  if ( v10 )
  {
    ObfDereferenceObjectWithTag(v10, 'pHmM');
  }
  return v3;
}
