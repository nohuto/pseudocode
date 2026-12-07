/*
 * XREFs of NtGdiDdDDIGetPresentQueueEvent
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiDdDDIGetPresentQueueEvent(__int64 a1, volatile void *a2, __int64 a3)
{
  volatile void *v3; // rdi
  unsigned int v4; // esi
  int IsCurrentProcessDwm; // eax
  signed int PresentQueueEvent; // ebx
  HANDLE Source; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  v4 = a1;
  Source = 0LL;
  IsCurrentProcessDwm = UserUnsafeIsCurrentProcessDwm(a1, a2, a3);
  PresentQueueEvent = IsCurrentProcessDwm == 0 ? 0xC0000022 : 0;
  if ( IsCurrentProcessDwm )
  {
    PresentQueueEvent = GreSfmGetPresentQueueEvent(v4, (__int64)&Source);
  }
  if ( PresentQueueEvent < 0 )
  {
    if ( Source )
    {
      ObCloseHandle(Source, 1);
    }
  }
  else
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v3, &Source, 8uLL);
  }
  return (unsigned int)PresentQueueEvent;
}
