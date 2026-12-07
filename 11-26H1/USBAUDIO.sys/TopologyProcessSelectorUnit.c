/*
 * XREFs of TopologyProcessSelectorUnit
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     PropertyInitializeMuxCache
 */

__int64 __fastcall TopologyProcessSelectorUnit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  int v12; // edi
  _DWORD *Pool2; // rax
  _DWORD *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rbp
  _QWORD *v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v21; // [rsp+90h] [rbp+28h]
  unsigned int v22; // [rsp+98h] [rbp+30h]

  v21 = *a5;
  v12 = -1073741670;
  v22 = *a6;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, 'AbxE');
  v14 = Pool2;
  if ( Pool2 )
  {
    v12 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Pool2, ExFreePool);
    if ( v12 < 0 )
    {
      ExFreePool(v14);
    }
    else
    {
      v15 = 0LL;
      v16 = 168LL * v21 + a3;
      v17 = (_QWORD *)(a4 + 16LL * v22);
      *(_QWORD *)(v16 + 8) = &KSNODETYPE_MUX;
      *(_QWORD *)(v16 + 16) = &KSNODETYPE_MUX;
      *(_DWORD *)(v16 + 76) = 5;
      *(_DWORD *)(v16 + 80) = *(_DWORD *)(a2 + 16);
      *(_QWORD *)(v16 + 136) = USBCntrlMuxSource;
      v18 = *(_DWORD *)(a2 + 32);
      if ( v18 )
      {
        do
        {
          v19 = 3 * v15;
          v15 = (unsigned int)(v15 + 1);
          *v17 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 4 * v19);
          v17 += 2;
          *((_DWORD *)v17 - 2) = *a5;
          *((_DWORD *)v17 - 1) = v15;
          ++*a6;
          v18 = *(_DWORD *)(a2 + 32);
        }
        while ( (unsigned int)v15 < v18 );
      }
      v14[1] = v18;
      v12 = PropertyInitializeMuxCache(a1, v16, v14);
      if ( v12 >= 0 )
      {
        *(_QWORD *)(v16 + 128) = v14;
      }
      ++*a5;
    }
  }
  return (unsigned int)v12;
}
