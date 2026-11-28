/*
 * XREFs of ?swap@?$pair@KK@std@@QEAAXAEAU12@@Z @ 0x1802966F8
 * Callers:
 *     ??$swap@KK$0A@@std@@YAXAEAU?$pair@KK@0@0@Z @ 0x18027E610 (--$swap@KK$0A@@std@@YAXAEAU-$pair@KK@0@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,unsigned long>::swap(int *a1, int *a2)
{
  int v2; // r8d
  __int64 result; // rax
  int v4; // r8d

  v2 = *a1;
  *a1 = *a2;
  result = (unsigned int)a2[1];
  *a2 = v2;
  v4 = a1[1];
  a1[1] = result;
  a2[1] = v4;
  return result;
}
