/*
 * XREFs of TopologyPUChorus
 * Callers:
 *     <none>
 * Callees:
 *     PropertyGetProcessControlRange
 */

__int64 __fastcall TopologyPUChorus(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rsi
  int ProcessControlRange; // ebx
  int *Pool2; // rax
  int *v9; // rdi
  int *v10; // r12
  _DWORD *v11; // r15

  *(_DWORD *)(a3 + 76) = 20;
  v3 = (_DWORD *)(a2 + 76);
  *(_QWORD *)(a3 + 8) = &KSNODETYPE_CHORUS;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_CHORUS;
  ProcessControlRange = -1073741670;
  if ( (*(_DWORD *)(a2 + 76) & 0xE) == 0 )
  {
    return 0;
  }
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'AbxE');
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = Pool2 + 5;
    v11 = v3;
    if ( (*v3 & 2) != 0 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 2LL, 1, 655, v10);
      if ( ProcessControlRange < 0 )
      {
LABEL_11:
        ExFreePool(v9);
        return (unsigned int)ProcessControlRange;
      }
      v11 = (_DWORD *)(a2 + 76);
    }
    if ( (*v3 & 4) != 0 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 3LL, 2, 256, v10 + 5);
      if ( ProcessControlRange < 0 )
      {
        goto LABEL_11;
      }
    }
    if ( (*v11 & 8) != 0 )
    {
      ProcessControlRange = PropertyGetProcessControlRange(a1, a3, 4LL, 2, 1, v10 + 10);
      if ( ProcessControlRange < 0 )
      {
        goto LABEL_11;
      }
    }
    ProcessControlRange = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v9, ExFreePool);
    if ( ProcessControlRange < 0 )
    {
      goto LABEL_11;
    }
  }
  return (unsigned int)ProcessControlRange;
}
