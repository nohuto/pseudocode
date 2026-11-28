/*
 * XREFs of DeleteExclusionByToken @ 0x1400BB5EC
 * Callers:
 *     InetReleasePortReservation @ 0x1400BAEF8 (InetReleasePortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1400BAF94 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     DeleteExclusion @ 0x1400BD968 (DeleteExclusion.c)
 *     Feature_1960460601__private_IsEnabledDeviceUsageNoInline @ 0x140146558 (Feature_1960460601__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall DeleteExclusionByToken(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // r9
  __int64 *v9; // rdx

  *a4 = 0LL;
  if ( (Feature_1960460601__private_featureState & 0x10) == 0 )
    Feature_1960460601__private_IsEnabledDeviceUsageNoInline();
  v8 = (_QWORD *)(a1 + 136);
  v9 = *(__int64 **)(a1 + 136);
  if ( !v9 )
    return 0;
  while ( a2 != *((_DWORD *)v9 + 3) )
  {
    v8 = v9;
    v9 = (__int64 *)*v9;
    if ( !v9 )
      return 0;
  }
  if ( a3 && a3 != v9[5] )
    return 0;
  *v8 = *v9;
  *a4 = v9[4];
  DeleteExclusion(a1, v9);
  return 1;
}
