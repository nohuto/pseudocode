/*
 * XREFs of ?swap@?$pair@U_GUID@@K@std@@QEAAXAEAU12@@Z @ 0x1801A2D08
 * Callers:
 *     ??$swap@U_GUID@@K$0A@@std@@YAXAEAU?$pair@U_GUID@@K@0@0@Z @ 0x1801A2CFC (--$swap@U_GUID@@K$0A@@std@@YAXAEAU-$pair@U_GUID@@K@0@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<_GUID,unsigned long>::swap(__int128 *a1, __int128 *a2)
{
  __int128 v2; // xmm1
  int v3; // r8d
  __int64 result; // rax

  v2 = *a1;
  *a1 = *a2;
  *a2 = v2;
  v3 = *((_DWORD *)a1 + 4);
  result = *((unsigned int *)a2 + 4);
  *((_DWORD *)a1 + 4) = result;
  *((_DWORD *)a2 + 4) = v3;
  return result;
}
