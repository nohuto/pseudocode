/*
 * XREFs of WfpAleGetEpochContext @ 0x14011E3A4
 * Callers:
 *     WfpAleReceiveIndicationExpected @ 0x14011EE48 (WfpAleReceiveIndicationExpected.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetEpochContext(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 40) != 6 || (result = *(unsigned int *)(a1 + 48), (result & 0x10) != 0) )
  {
    v3 = a1 + 360;
  }
  else
  {
    result = a1 + 360;
    v3 = (a1 + 360) & -(__int64)((*(_DWORD *)(a1 + 48) & 0x1000) != 0);
  }
  *a3 = v3;
  return result;
}
