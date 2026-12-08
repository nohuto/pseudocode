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
  char v0; // si
  unsigned int i; // edi
  __int64 v3; // rbx

  v0 = BYTE3(PpmCurrentProfile[61 * dword_140F0D06C + 22]) != 0;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v3 = PpmParkNodes + 1296LL * i;
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
    {
      PpmParkDistributeUtilityEx(
        (struct _KAFFINITY_EX *)(v3 + 48),
        (struct _KAFFINITY_EX *)(v3 + 312),
        *(_WORD *)(v3 + 1180),
        v0,
        0,
        0LL);
    }
    else
    {
      PpmParkDistributeUtility(
        *(_QWORD *)(v3 + 16),
        *(_QWORD *)(v3 + 24),
        *(_WORD *)(v3 + 4),
        *(_BYTE *)(v3 + 1180),
        v0,
        0,
        0LL);
    }
  }
  return 1;
}
