/*
 * XREFs of AlepSetEndpointClosureLayerMetadata @ 0x14016082C
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x14005A508 (AleNotifyEndpointDeactivate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepSetEndpointClosureLayerMetadata(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx

  *(_DWORD *)a2 |= 0x20u;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)a2 |= 0x10u;
  *(_QWORD *)(a2 + 64) = v3;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  v4 = *(_QWORD *)(a1 + 536);
  if ( v4 )
  {
    *(_DWORD *)a2 |= 0x8000u;
    *(_QWORD *)(a2 + 112) = v4;
  }
  result = *(_QWORD *)(a1 + 544);
  if ( result )
  {
    v6 = *(_QWORD *)(result + 536);
    if ( v6 )
    {
      *(_DWORD *)a2 |= 0x4000000u;
      *(_QWORD *)(a2 + 192) = v6;
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      if ( *(_QWORD *)(a1 + 96) )
      {
        *(_DWORD *)a2 |= 2u;
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 96);
      }
      result = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}
