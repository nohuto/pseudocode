/*
 * XREFs of KeAbInitialize
 * Callers:
 *     KiInitSystem
 * Callees:
 *     <none>
 */

_QWORD *KeAbInitialize()
{
  _QWORD *result; // rax
  __int64 v1; // rcx

  result = &KiAbTreeArray;
  v1 = 1024LL;
  do
  {
    *result = 0LL;
    result[1] = 0LL;
    result[2] = 0LL;
    result += 8;
    --v1;
  }
  while ( v1 );
  return result;
}
