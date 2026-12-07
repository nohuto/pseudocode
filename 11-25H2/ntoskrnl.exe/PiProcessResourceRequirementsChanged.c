/*
 * XREFs of PiProcessResourceRequirementsChanged
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipProcessDevNodeTree
 *     PipSetDevNodeFlags
 *     PnpReallocateResources
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 *     PsReferenceSiloContext
 */

__int64 __fastcall PiProcessResourceRequirementsChanged(__int64 a1)
{
  unsigned int v1; // esi
  _QWORD *v3; // rcx
  ULONG_PTR v4; // rdi
  _DWORD *v5; // r14
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  v3 = *(_QWORD **)(a1 + 16);
  v9 = 0LL;
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3[39] + 40LL);
  }
  else
  {
    v4 = 0LL;
  }
  ObfReferenceObjectWithTag(v3, 'epnP');
  if ( (unsigned int)(*(_DWORD *)(v4 + 300) - 789) <= 1 )
  {
    v1 = -1073741738;
    v5 = (_DWORD *)(v4 + 704);
  }
  else
  {
    PoFxActivateDevice(*(_QWORD *)(a1 + 16));
    v5 = (_DWORD *)(v4 + 704);
    *(_DWORD *)(v4 + 704) |= 0x40u;
    PipClearDevNodeFlags(v4, 256);
    PipSetDevNodeFlags(v4, 0x400u);
    PipClearDevNodeProblem(v4);
    if ( *(_DWORD *)(v4 + 300) == 778 )
    {
      if ( *(_BYTE *)(a1 + 40) )
      {
        PipClearDevNodeFlags(v4, 2048);
      }
      else
      {
        PipSetDevNodeFlags(v4, 0x800u);
      }
      PnpReallocateResources(v4);
      v6 = *(_QWORD *)(a1 + 48);
      LODWORD(v9) = 3;
      BYTE4(v9) = PnPBootDriversInitialized;
      PsReferenceSiloContext(*((PVOID *)IopRootDeviceNode + 4));
      v7 = PipProcessDevNodeTree((__int64)IopRootDeviceNode, a1, (__int64)&v9, 0, 0, v6 != 0, 0);
      if ( v7 >= 0 )
      {
        v1 = v7;
      }
    }
    else
    {
      v1 = -1073741823;
    }
  }
  if ( (*v5 & 0x40) != 0 )
  {
    PoFxIdleDevice(*(_QWORD *)(v4 + 32));
    *v5 &= ~0x40u;
  }
  ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 16), 'epnP');
  return v1;
}
