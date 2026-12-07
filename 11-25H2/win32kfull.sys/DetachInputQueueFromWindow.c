/*
 * XREFs of ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 * Callers:
 *     UserDetachQueueFromInputWindow
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?DetachInputQueue@CInputQueueProp@@QEAAXPEAVIInputQueue@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 */

void __fastcall DetachInputQueueFromWindow(struct tagWND *a1, struct IInputQueue *a2)
{
  struct IInputQueue *v4; // rdx
  CWindowProp *v5; // rdi
  CWindowProp *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
  {
    v6 = 0LL;
    CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v6);
    v4 = a2;
    v5 = v6;
    CInputQueueProp::DetachInputQueue(v6, v4);
    if ( !*((_DWORD *)v5 + 8) )
    {
      CWindowProp::RemoveAndDeleteProp(v5);
      *((_DWORD *)a1 + 95) &= ~0x40000000u;
    }
  }
}
