/*
 * XREFs of TopologyPUReverb
 * Callers:
 *     <none>
 * Callees:
 *     PropertyGetProcessControlRange
 */

__int64 __fastcall TopologyPUReverb(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r14
  int ProcessControlRange; // ebx
  int *Pool2; // rax
  int *v9; // rdi
  int *v10; // r13
  _DWORD *v11; // r15

  *(_DWORD *)(a3 + 76) = 19;
  v3 = (_DWORD *)(a2 + 76);
  *(_QWORD *)(a3 + 8) = &KSNODETYPE_REVERB;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_REVERB;
  ProcessControlRange = -1073741670;
  if ( (*(_DWORD *)(a2 + 76) & 0x1E) == 0 )
  {
    return 0;
  }
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x64uLL, 'AbxE');
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = Pool2 + 5;
    v11 = v3;
    if ( (*v3 & 2) != 0 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 5LL, 1, 1, v10);
      if ( ProcessControlRange < 0 )
      {
LABEL_13:
        ExFreePool(v9);
        return (unsigned int)ProcessControlRange;
      }
      v11 = (_DWORD *)(a2 + 76);
    }
    if ( (*v3 & 4) != 0 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 2LL, 2, 655, v10 + 5);
      if ( ProcessControlRange < 0 )
      {
        goto LABEL_13;
      }
    }
    if ( (*v11 & 8) != 0 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 3LL, 2, 1, v10 + 10);
      if ( ProcessControlRange < 0 )
      {
        goto LABEL_13;
      }
    }
    if ( (*v11 & 0x10) != 0 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 4LL, 1, 1, v10 + 15);
      if ( ProcessControlRange < 0 )
      {
        goto LABEL_13;
      }
    }
    ProcessControlRange = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v9, ExFreePool);
    if ( ProcessControlRange < 0 )
    {
      goto LABEL_13;
    }
  }
  return (unsigned int)ProcessControlRange;
}
