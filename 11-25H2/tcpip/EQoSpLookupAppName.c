/*
 * XREFs of EQoSpLookupAppName @ 0x14016E78C
 * Callers:
 *     EQoSGetAppName @ 0x14016D46C (EQoSGetAppName.c)
 * Callees:
 *     Feature_2468869432__private_IsEnabledDeviceUsageNoInline @ 0x14016FC34 (Feature_2468869432__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall EQoSpLookupAppName(unsigned __int16 *a1, __int64 *a2)
{
  __int64 i; // rbx
  unsigned __int16 *v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rax
  __int64 v9; // r10
  unsigned __int16 *v10; // r11
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  signed __int32 v15; // eax

  if ( a2 )
    *a2 = 0LL;
  for ( i = EQoSpAppNameCacheList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &EQoSpAppNameCacheList )
    {
LABEL_25:
      if ( a2 )
        *a2 = i;
      return 0LL;
    }
    v5 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v6 = (unsigned __int64)*a1 >> 1;
    v7 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v8 = v6;
    if ( v6 > v7 )
      v8 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v9 = *(_QWORD *)(i + 32) - (_QWORD)v5;
    v10 = &v5[v8];
    while ( v5 < v10 )
    {
      v11 = *v5;
      v12 = *(unsigned __int16 *)((char *)v5 + v9);
      if ( v11 != v12 )
      {
        v13 = v11 - v12;
        goto LABEL_13;
      }
      ++v5;
    }
    v13 = v6 - v7;
LABEL_13:
    if ( v13 <= 0 )
      break;
LABEL_22:
    ;
  }
  if ( v13 < 0 )
    goto LABEL_25;
  if ( (Feature_2468869432__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_2468869432__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_2468869432__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    while ( 1 )
    {
      v15 = *(_DWORD *)(i + 16);
      if ( v15 <= 0 )
        break;
      if ( v15 == _InterlockedCompareExchange((volatile signed __int32 *)(i + 16), v15 + 1, v15) )
        return i;
    }
    goto LABEL_22;
  }
  _InterlockedIncrement((volatile signed __int32 *)(i + 16));
  return i;
}
