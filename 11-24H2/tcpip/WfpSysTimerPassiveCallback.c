/*
 * XREFs of WfpSysTimerPassiveCallback @ 0x1402629D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x14010F424 (WfpFreeToNPagedLookAsideList.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall WfpSysTimerPassiveCallback(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v2; // rcx
  __int64 v4; // rbx
  PIO_WORKITEM *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = Context[1];
  v5 = Context;
  v4 = *((_QWORD *)v2 + 20);
  if ( !*(_DWORD *)(v4 + 200) )
    (*((void (__fastcall **)(PIO_WORKITEM, _QWORD))v2 + 16))(v2, *((_QWORD *)v2 + 17));
  IoFreeWorkItem(*Context);
  WfpFreeToNPagedLookAsideList((struct _NPAGED_LOOKASIDE_LIST *)(v4 + 64), (PVOID *)&v5);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 192));
}
