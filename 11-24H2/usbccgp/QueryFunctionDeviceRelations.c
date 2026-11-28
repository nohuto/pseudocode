/*
 * XREFs of QueryFunctionDeviceRelations @ 0x14002B91C
 * Callers:
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryFunctionDeviceRelations(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 Pool2; // rsi

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 4 )
  {
    v4 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v4 = 64LL;
    v5 = 0;
    Pool2 = ExAllocatePool2(v4, 16LL, 1130525525LL);
    if ( Pool2 )
    {
      ObfReferenceObject(*(PVOID *)(a1 + 224));
      *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(a1 + 224);
      *(_DWORD *)Pool2 = 1;
      *(_QWORD *)(a2 + 56) = Pool2;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return *(unsigned int *)(a2 + 48);
  }
  return v5;
}
