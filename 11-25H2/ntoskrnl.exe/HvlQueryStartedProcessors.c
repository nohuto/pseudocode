/*
 * XREFs of HvlQueryStartedProcessors
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlQueryStartedProcessors(unsigned int *a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int v6; // r10d
  unsigned int v7; // et0
  int *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // ecx

  if ( (HvlpFlags & 2) == 0 )
  {
    return 3221225506LL;
  }
  v5 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( a2 )
  {
    v6 = *a1;
    v7 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    if ( v7 < *a1 )
    {
      v6 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    }
    if ( v6 )
    {
      v8 = (int *)((char *)HvlpLogicalProcessorRegions + 4);
      v9 = v6;
      do
      {
        v10 = *v8;
        v8 += 26;
        *a2++ = v10;
        --v9;
      }
      while ( v9 );
    }
    v11 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    v5 = *a1 < v11 ? 0xC0000023 : 0;
  }
  v12 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
  result = v5;
  *a1 = v12;
  return result;
}
