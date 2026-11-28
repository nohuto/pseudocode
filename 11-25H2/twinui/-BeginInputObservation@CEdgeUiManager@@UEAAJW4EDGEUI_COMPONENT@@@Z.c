/*
 * XREFs of ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x1800B1B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800B1B60 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::BeginInputObservation(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // edx
  __int64 v4; // rax
  CEdgeUiInput *v5; // rcx
  __int64 (__fastcall *v6)(CEdgeUiInput *__hidden, struct IImmersiveApplication *); // rax

  v2 = -2147024809;
  v3 = a2 - 3;
  if ( v3 )
  {
    if ( v3 != 1 )
      return v2;
    v4 = 240LL;
  }
  else
  {
    v4 = 248LL;
  }
  v5 = *(CEdgeUiInput **)(v4 + a1);
  v6 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, struct IImmersiveApplication *))(*(_QWORD *)v5 + 80LL);
  if ( v6 == CEdgeUiInput::SimulateEdgeInput )
    return (unsigned int)CEdgeUiInput::SimulateEdgeInput(v5, 0LL);
  else
    return ((unsigned int (__fastcall *)(CEdgeUiInput *, _QWORD, __int64))v6)(v5, 0LL, 2147942487LL);
}
