/*
 * XREFs of LinkNodepAddLinkNodeWorker
 * Callers:
 *     <none>
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     IrqLibAcquireArbiterLock
 *     IrqLibReleaseArbiterLock
 */

void __fastcall LinkNodepAddLinkNodeWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 *v3; // rcx
  __int64 *v4; // rax
  volatile signed __int32 *v5; // rdi
  _QWORD *v6; // rcx

  *((_QWORD *)Context + 30) = Context + 232;
  *((_QWORD *)Context + 29) = Context + 232;
  *((_QWORD *)Context + 23) = 0LL;
  v3 = (__int64 *)*((_QWORD *)Context + 95);
  *((_QWORD *)Context + 24) = 0LL;
  *((_DWORD *)Context + 50) = -1;
  *((_QWORD *)Context + 26) = 0LL;
  v4 = AMLIGetNamedChild(v3, 1397310559);
  v5 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    AMLIEvalNameSpaceObject(v4, 0LL, 0, 0LL);
    AMLIDereferenceHandleEx(v5);
  }
  IrqLibAcquireArbiterLock(0);
  v6 = (_QWORD *)qword_14008C4B8;
  if ( *(__int64 **)qword_14008C4B8 != &LinkNodeListHead )
  {
    __fastfail(3u);
  }
  *((_QWORD *)Context + 28) = qword_14008C4B8;
  *((_QWORD *)Context + 27) = &LinkNodeListHead;
  *v6 = Context + 216;
  qword_14008C4B8 = (__int64)(Context + 216);
  IrqLibReleaseArbiterLock();
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 31));
  *((_QWORD *)Context + 31) = 0LL;
}
