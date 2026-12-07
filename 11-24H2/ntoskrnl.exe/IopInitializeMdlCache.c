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
  result = &qword_140F8D390;
  FeaturePfnArrayDebug = 0;
  qword_140F8D388 = 0LL;
  qword_140F8D398 = (__int64)&qword_140F8D390;
  qword_140F8D390 = (__int64)&qword_140F8D390;
  qword_140F8D3A8 = 0LL;
  return result;
}
