/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x140232664
 * Callers:
 *     NtfsCommonQueryEa @ 0x1402314D0 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230 (Feature_3631731002__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsQueryEaSimpleScan @ 0x14024F208 (NtfsQueryEaSimpleScan.c)
 */

_OWORD *__fastcall NtfsQueryEaIndexSpecified(
        _OWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v8; // ebx
  int v13; // r14d
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  __int128 v18; // xmm0
  _OWORD *result; // rax
  __int128 v20; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0;
  v20 = 0LL;
  v13 = 1;
  if ( !a7 || !*(_DWORD *)(a4 + 4) )
  {
    v16 = -1073741743;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 919697;
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  if ( a7 > 1 )
  {
    while ( v8 < *(_DWORD *)(a4 + 4) )
    {
      if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned __int64)v8 + 9 > *(unsigned int *)(a4 + 4) )
          goto LABEL_15;
        v15 = *(_DWORD *)(v8 + a3);
        if ( !v15 )
          v15 = (*(unsigned __int16 *)(v8 + a3 + 6) + *(unsigned __int8 *)(v8 + a3 + 5) + 12) & 0xFFFFFFFC;
        if ( v15 + v8 < v8 )
          goto LABEL_15;
        v8 += v15;
      }
      else
      {
        v14 = *(_DWORD *)(v8 + a3);
        if ( !v14 )
          v14 = (*(unsigned __int16 *)(v8 + a3 + 6) + *(unsigned __int8 *)(v8 + a3 + 5) + 12) & 0xFFFFFFFC;
        v8 += v14;
      }
      if ( ++v13 >= a7 )
        goto LABEL_15;
    }
LABEL_16:
    if ( v13 == a7 )
    {
      v16 = -2147483630;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 919754;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
      }
    }
    else
    {
      v16 = -1073741743;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 919762;
        goto LABEL_24;
      }
    }
LABEL_25:
    LODWORD(v20) = v16;
    v18 = v20;
    goto LABEL_26;
  }
LABEL_15:
  if ( v8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_16;
  v18 = *(_OWORD *)NtfsQueryEaSimpleScan((unsigned int)&v20, a2, a3, a4, a5, a6, a8, v8);
LABEL_26:
  result = a1;
  *a1 = v18;
  return result;
}
