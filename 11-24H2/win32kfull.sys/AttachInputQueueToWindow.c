/*
 * XREFs of ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 * Callers:
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCInputQueueProp@@@CWindowProp@@SAJPEAPEAVCInputQueueProp@@@Z
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?AttachInputQueue@CInputQueueProp@@QEAAJPEAVIInputQueue@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall AttachInputQueueToWindow(struct tagWND *a1, struct IInputQueue *a2)
{
  CInputQueueProp *v4; // rbx
  int Window; // esi
  CInputQueueProp *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
  {
    CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v7);
    v4 = v7;
  }
  else
  {
    Window = CWindowProp::CreateWindowProp<CInputQueueProp>((__int64 *)&v7);
    if ( Window < 0 )
    {
      return (unsigned int)Window;
    }
    v4 = v7;
    if ( !(unsigned int)CWindowProp::SetProp(v7, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CInputQueueProp *))v4)(v4);
      return (unsigned int)-1073741790;
    }
    *((_DWORD *)a1 + 95) |= 0x40000000u;
  }
  Window = CInputQueueProp::AttachInputQueue(v4, a2);
  if ( Window < 0 && !*((_DWORD *)v4 + 8) )
  {
    CWindowProp::RemoveAndDeleteProp(v4);
    *((_DWORD *)a1 + 95) &= ~0x40000000u;
  }
  return (unsigned int)Window;
}
