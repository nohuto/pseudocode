/*
 * XREFs of AlepSetResourceReleaseMetadata @ 0x14014136C
 * Callers:
 *     AleNotifyEndpointTeardown @ 0x14010AB98 (AleNotifyEndpointTeardown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepSetResourceReleaseMetadata(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  *(_DWORD *)a2 |= 0x20u;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)a2 |= 0x10u;
  *(_QWORD *)(a2 + 64) = v2;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  result = *(_QWORD *)(a1 + 536);
  if ( result )
  {
    *(_DWORD *)a2 |= 0x8000u;
    *(_QWORD *)(a2 + 112) = result;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}
