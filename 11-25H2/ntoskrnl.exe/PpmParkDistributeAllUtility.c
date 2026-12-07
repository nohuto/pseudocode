/*
 * XREFs of PpmParkDistributeAllUtility
 * Callers:
 *     <none>
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmParkDistributeUtility
 *     PpmParkDistributeUtilityEx
 */

char PpmParkDistributeAllUtility()
{
  __int64 v0; // rcx
  char v1; // si
  unsigned int i; // edi
  __int64 v4; // rbx

  v0 = 61LL * dword_140F0CECC;
  v1 = BYTE3(PpmCurrentProfile[v0 + 22]) != 0;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v4 = PpmParkNodes + 1296LL * i;
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v0 * 8) )
    {
      PpmParkDistributeUtilityEx(
        (struct _KAFFINITY_EX *)(v4 + 48),
        (struct _KAFFINITY_EX *)(v4 + 312),
        *(_WORD *)(v4 + 1180),
        v1,
        0,
        0LL);
    }
    else
    {
      PpmParkDistributeUtility(
        *(_QWORD *)(v4 + 16),
        *(_QWORD *)(v4 + 24),
        *(_WORD *)(v4 + 4),
        *(_BYTE *)(v4 + 1180),
        v1,
        0,
        0LL);
    }
  }
  return 1;
}
