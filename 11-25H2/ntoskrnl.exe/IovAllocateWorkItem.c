/*
 * XREFs of IovAllocateWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     IoInitializeWorkItem
 *     VfHandlePoolAlloc
 */

_IO_WORKITEM *__fastcall IovAllocateWorkItem(PVOID IoObject, unsigned __int64 a2)
{
  _IO_WORKITEM *v3; // rax
  _IO_WORKITEM *v4; // rbx
  POOL_EXTENDED_PARAMETER v6; // [rsp+40h] [rbp-18h] BYREF

  v6.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v6.Reserved2 = 32LL;
  v3 = (_IO_WORKITEM *)VfHandlePoolAlloc(NonPagedPool, 576LL, 0x60uLL, 'iwfV', LowPoolPriority, &v6, 1u, a2);
  v4 = v3;
  if ( v3 )
  {
    IoInitializeWorkItem(IoObject, v3);
  }
  return v4;
}
