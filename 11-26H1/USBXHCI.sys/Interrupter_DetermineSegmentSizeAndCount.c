/*
 * XREFs of Interrupter_DetermineSegmentSizeAndCount
 * Callers:
 *     Interrupter_PrepareInterrupter
 * Callees:
 *     <none>
 */

__int64 __fastcall Interrupter_DetermineSegmentSizeAndCount(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax
  unsigned int v4; // edx
  unsigned int v5; // ecx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 32) == *(_DWORD *)(*(_QWORD *)(v1 + 128) + 64LL) )
  {
    result = 1LL;
  }
  else
  {
    result = (*(_DWORD *)(v1 + 736) & 0x10000000) != 0LL ? 8 : 4;
  }
  v4 = *(_DWORD *)(*(_QWORD *)(v1 + 88) + 92LL);
  if ( v4 >= (unsigned int)result )
  {
    v4 = result;
  }
  if ( v4 > 2 )
  {
    result = HIWORD(*(_QWORD *)(v1 + 736));
    if ( (result & 1) != 0 )
    {
      v4 = 2;
    }
  }
  *(_DWORD *)(a1 + 124) = v4;
  v5 = 4096;
  *(_DWORD *)(a1 + 120) = 4096;
  *(_DWORD *)(a1 + 128) = v4;
  if ( v4 == 1 )
  {
    result = *(unsigned int *)(v1 + 744);
    if ( (result & 0x8000000) != 0 )
    {
      v5 = 0x10000;
      *(_DWORD *)(a1 + 120) = 0x10000;
    }
  }
  *(_DWORD *)(a1 + 132) = v5 >> 4;
  return result;
}
