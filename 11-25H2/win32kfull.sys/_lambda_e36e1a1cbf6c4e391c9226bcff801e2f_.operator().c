/*
 * XREFs of ??R_lambda_e36e1a1cbf6c4e391c9226bcff801e2f_@@QEBA@PEBD@Z
 * Callers:
 *     ?CompareResultToString@InputTraceLogging@@CAPEBDW4InputTracing_MonitorTopologyCompareResult@@PEAD_K@Z
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(unsigned __int64 **a1, char *a2)
{
  unsigned __int64 *v2; // rbx
  char *v3; // rdi
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r9
  char v6; // dl
  unsigned __int64 *v7; // r8
  unsigned __int64 *result; // rax

  v2 = *a1;
  v3 = a2;
  v4 = **a1;
  v5 = v4;
  if ( v4 && v4 < *a1[1] - 1 )
  {
    *(_BYTE *)(v4 + *a1[2]) = 124;
    v5 = ++*v2;
  }
  v6 = *a2;
  if ( v6 )
  {
    v7 = a1[1];
    do
    {
      if ( v5 >= *v7 - 1 )
      {
        break;
      }
      ++v3;
      *(_BYTE *)(v5 + *a1[2]) = v6;
      v5 = *v2 + 1;
      *v2 = v5;
      v6 = *v3;
    }
    while ( *v3 );
  }
  result = a1[2];
  *(_BYTE *)(v5 + *result) = 0;
  return result;
}
