/*
 * XREFs of WfpRegNotifyDestroy @ 0x140174680
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 *     WfpRegNotifyCreate @ 0x140174540 (WfpRegNotifyCreate.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpRegNotifyDestroy(HANDLE *a1, int a2)
{
  unsigned __int64 result; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  HANDLE *v5; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    v5 = a1;
    if ( a2 )
    {
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, NotificationEvent, 0);
      a1[10] = &Event;
      ZwClose(*a1);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    else
    {
      ZwClose(*a1);
    }
    return WfpPoolFree((void **)&v5);
  }
  return result;
}
