/*
 * XREFs of TopologyPUReverb
 * Callers:
 *     <none>
 * Callees:
 *     PropertyGetProcessControlRange
 */

__int64 __fastcall TopologyPUReverb(__int64 a1, __int64 a2, __int64 a3)
{
  int ProcessControlRange; // ebx
  int *Pool2; // rdi

  *(_QWORD *)(a3 + 8) = &KSNODETYPE_REVERB;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_REVERB;
  *(_DWORD *)(a3 + 76) = 19;
  if ( (*(_DWORD *)(a2 + 76) & 0x1E) != 0 )
  {
    ProcessControlRange = -1073741670;
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x64uLL, 'AbxE');
    if ( Pool2 )
    {
      if ( (*(_DWORD *)(a2 + 76) & 2) != 0
        && (ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 5LL, 1, 1, Pool2 + 5), ProcessControlRange < 0)
        || (*(_DWORD *)(a2 + 76) & 4) != 0
        && (ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 2LL, 2, 655, Pool2 + 10),
            ProcessControlRange < 0)
        || (*(_DWORD *)(a2 + 76) & 8) != 0
        && (ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 3LL, 2, 1, Pool2 + 15), ProcessControlRange < 0)
        || (*(_DWORD *)(a2 + 76) & 0x10) != 0
        && (ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 4LL, 1, 1, Pool2 + 20), ProcessControlRange < 0)
        || (ProcessControlRange = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Pool2, ExFreePool),
            ProcessControlRange < 0) )
      {
        ExFreePool(Pool2);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)ProcessControlRange;
}
