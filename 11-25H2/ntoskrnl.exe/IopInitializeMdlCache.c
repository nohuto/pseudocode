/*
 * XREFs of IopInitializeMdlCache
 * Callers:
 *     IoInitSystem
 * Callees:
 *     <none>
 */

__int64 *IopInitializeMdlCache()
{
  __int64 *result; // rax

  IopMcData = 3148801;
  result = &qword_140F8D3D0;
  FeaturePfnArrayDebug = 0;
  qword_140F8D3C8 = 0LL;
  qword_140F8D3D8 = (__int64)&qword_140F8D3D0;
  qword_140F8D3D0 = (__int64)&qword_140F8D3D0;
  qword_140F8D3E8 = 0LL;
  return result;
}
