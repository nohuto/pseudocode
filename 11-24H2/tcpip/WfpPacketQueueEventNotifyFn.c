/*
 * XREFs of WfpPacketQueueEventNotifyFn @ 0x14015C860
 * Callers:
 *     <none>
 * Callees:
 *     WfpDerefOrderEntry @ 0x14015C590 (WfpDerefOrderEntry.c)
 *     WfpRefOrderEntry @ 0x14015CE50 (WfpRefOrderEntry.c)
 */

__int64 __fastcall WfpPacketQueueEventNotifyFn(int a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rax

  v5 = 0;
  v8 = a1 - 1;
  if ( v8 && (v9 = v8 - 1) != 0 && (v10 = v9 - 1) != 0 )
  {
    if ( v10 == 2 )
      WfpDerefOrderEntry(a5);
  }
  else
  {
    WfpRefOrderEntry(a5);
    v11 = FwppNetBufferListAssociateContext(0LL, a3, a4, a5, 7LL, 0LL, 0LL, WfpPacketQueueEventNotifyFn, 0LL, 0);
    if ( v11 )
      return (unsigned int)v11;
  }
  return v5;
}
