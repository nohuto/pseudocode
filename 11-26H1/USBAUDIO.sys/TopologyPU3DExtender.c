/*
 * XREFs of TopologyPU3DExtender
 * Callers:
 *     <none>
 * Callees:
 *     PropertyGetProcessControlRange
 */

__int64 __fastcall TopologyPU3DExtender(__int64 a1, __int64 a2, __int64 a3)
{
  int ProcessControlRange; // ebx
  int *Pool2; // rax
  int *v7; // rdi

  *(_QWORD *)(a3 + 8) = &KSNODETYPE_STEREO_WIDE;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_STEREO_WIDE;
  *(_DWORD *)(a3 + 76) = 18;
  if ( (*(_DWORD *)(a2 + 76) & 2) != 0 )
  {
    ProcessControlRange = -1073741670;
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'AbxE');
    v7 = Pool2;
    if ( Pool2 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 3LL, 2, 655, Pool2 + 5);
      if ( ProcessControlRange < 0
        || (ProcessControlRange = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v7, ExFreePool),
            ProcessControlRange < 0) )
      {
        ExFreePool(v7);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)ProcessControlRange;
}
