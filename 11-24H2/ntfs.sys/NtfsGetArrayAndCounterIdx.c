/*
 * XREFs of NtfsGetArrayAndCounterIdx
 * Callers:
 *     NtfsDeleteFcb
 *     NtfsDereferenceMftView
 *     NtfsReferenceMftView
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetArrayAndCounterIdx(_DWORD *a1, _DWORD *a2, unsigned int *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 result; // rax

  v4 = a1[17];
  v5 = *a2 / (v4 * a1[16]);
  result = *a2 % (v4 * a1[16]) / v4;
  if ( (unsigned int)result >= a1[16] || v5 >= a1[14] )
  {
    *a3 = -1;
    *a4 = -1;
  }
  else
  {
    *a3 = v5;
    *a4 = result;
  }
  return result;
}
