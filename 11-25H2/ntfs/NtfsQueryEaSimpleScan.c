/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x14024F128
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A360 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryEaIndexSpecified @ 0x140232584 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230 (Feature_3631731002__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall NtfsQueryEaSimpleScan(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  _DWORD *v10; // rbp
  unsigned int v11; // r12d
  unsigned int v12; // edi
  _DWORD *v14; // r15
  unsigned __int64 v15; // rdx
  unsigned int v16; // r14d
  unsigned int v17; // r12d
  unsigned int v18; // edi
  char v19; // cl
  unsigned int v21; // eax
  unsigned int v22; // edi
  unsigned int v23; // r8d
  __int64 v25; // [rsp+70h] [rbp+18h]

  v25 = a3;
  *(_OWORD *)a1 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    if ( a8 >= *(_DWORD *)(a4 + 4) )
    {
LABEL_17:
      v19 = 0;
      goto LABEL_18;
    }
    v14 = (_DWORD *)(a8 + a3);
    if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = *(unsigned int *)(a4 + 4);
      if ( (unsigned __int64)a8 + 9 > v15 )
        goto LABEL_17;
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
      if ( v16 + a8 > (unsigned int)v15 )
        goto LABEL_17;
    }
    else
    {
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
    }
    if ( v16 + v12 > a6 )
      break;
    v17 = v12 + v11;
    v10 = (_DWORD *)(a5 + v17);
    memmove(v10, v14, v16);
    a6 -= v16 + v12;
    v11 = v16 + v17;
    if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
    {
      v18 = *v14;
      if ( !*v14 )
        v18 = (*((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 12) & 0xFFFFFFFC;
      if ( v18 < ((v16 + 3) & 0xFFFFFFFC) || v18 + a8 < a8 )
        goto LABEL_17;
      a8 += v18;
    }
    else
    {
      v18 = (v16 + 3) & 0xFFFFFFFC;
      a8 += v18;
    }
    v12 = v18 - v16;
    if ( a7 )
      goto LABEL_17;
    a3 = v25;
  }
  v19 = 1;
LABEL_18:
  if ( !v10 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v21 = *(_DWORD *)(a4 + 4);
    if ( v21 )
    {
      if ( a8 >= v21 )
      {
        v22 = -2147483630;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_26;
        v23 = 920005;
      }
      else
      {
        v22 = -1073741789;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_26;
        v23 = 920009;
      }
    }
    else
    {
      v22 = -1073741742;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        *(_DWORD *)a1 = v22;
        return a1;
      }
      v23 = 920001;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    goto LABEL_26;
  }
  if ( a2 )
    *(_DWORD *)(a2 + 36) = a8;
  *v10 = 0;
  *(_QWORD *)(a1 + 8) = v11;
  if ( v19 )
    *(_DWORD *)a1 = -2147483643;
  else
    *(_DWORD *)a1 = 0;
  return a1;
}
