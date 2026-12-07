/*
 * XREFs of USBType1AsyncEndpointStartPolling
 * Callers:
 *     USBType1ProcessStreamPointer
 * Callees:
 *     USBHwGetCurrentFrame
 */

__int64 __fastcall USBType1AsyncEndpointStartPolling(_QWORD *Context)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  int CurrentFrame; // edi
  int v5; // r8d
  int v6; // r9d
  _IO_WORKITEM *v7; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v2 = Context[2];
  v3 = *(_QWORD *)(v2 + 152);
  CurrentFrame = USBHwGetCurrentFrame(*(_QWORD *)(v2 + 16), &v9);
  if ( CurrentFrame >= 0 )
  {
    v5 = *(_DWORD *)(v3 + 924);
    v6 = v9;
    v7 = *(_IO_WORKITEM **)(v3 + 992);
    *(_BYTE *)(v3 + 940) = 1;
    *(_DWORD *)(v3 + 928) = v6 + 2;
    *(_DWORD *)(v3 + 920) = v5 + v6 + 2;
    *(_DWORD *)(v3 + 932) = v5 + 18;
    IoQueueWorkItem(v7, USBType1AsyncEndpointPoll, CriticalWorkQueue, Context);
  }
  return (unsigned int)CurrentFrame;
}
