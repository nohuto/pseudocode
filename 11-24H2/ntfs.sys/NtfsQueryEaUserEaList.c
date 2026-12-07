/*
 * XREFs of NtfsQueryEaUserEaList
 * Callers:
 *     NtfsCommonQueryEa
 * Callees:
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  int v7; // edi
  unsigned int v8; // ebx
  unsigned int *v11; // r13
  unsigned int i; // r8d
  __int64 v13; // r9
  size_t v14; // rsi
  unsigned int *j; // rbx
  char *v16; // r15
  __int64 v17; // rsi
  __int64 v18; // r8
  bool v19; // zf
  unsigned int v20; // eax
  unsigned int v21; // esi
  unsigned int v22; // edx
  __int64 v24; // rbx
  unsigned int v25; // [rsp+20h] [rbp-50h]
  unsigned int v26; // [rsp+24h] [rbp-4Ch]
  unsigned int v27; // [rsp+28h] [rbp-48h]
  _DWORD *v28; // [rsp+30h] [rbp-40h]
  STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  STRING String2; // [rsp+48h] [rbp-28h] BYREF
  STRING SourceString; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+40h]

  v7 = 0;
  *(_OWORD *)a1 = 0LL;
  v28 = 0LL;
  v8 = 0;
  v25 = 0;
  v32 = 0;
  while ( 1 )
  {
    v11 = (unsigned int *)((char *)a6 + v8);
    DestinationString = 0LL;
    SourceString = 0LL;
    DestinationString.Length = *((unsigned __int8 *)v11 + 4);
    DestinationString.MaximumLength = DestinationString.Length;
    DestinationString.Buffer = (char *)v11 + 5;
    RtlUpperString(&DestinationString, &DestinationString);
    if ( (unsigned __int16)(DestinationString.Length - 1) > 0xFDu )
    {
      break;
    }
    for ( i = 0; i < DestinationString.Length; ++i )
    {
      v13 = (unsigned __int8)DestinationString.Buffer[i];
      if ( (unsigned __int8)v13 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v13) )
      {
        ++i;
      }
      else if ( (v13 & 0x80u) == 0LL && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v13) & 1) == 0 )
      {
        goto LABEL_8;
      }
    }
    v14 = *((unsigned __int8 *)v11 + 4);
    v27 = *v11 + v8;
    for ( j = a6; j != v11; j = (unsigned int *)((char *)j + *j) )
    {
      if ( (_BYTE)v14 == *((_BYTE *)j + 4) && !memcmp((char *)v11 + 5, (char *)j + 5, v14) )
      {
        if ( *v11 )
        {
          goto LABEL_41;
        }
        v22 = v25;
LABEL_36:
        *(_QWORD *)(a1 + 8) = v22;
LABEL_37:
        *(_DWORD *)a1 = v7;
        return a1;
      }
    }
    v16 = (char *)(a4 + v25 + v32);
    String2 = 0LL;
    v26 = *(_DWORD *)(a3 + 4);
    if ( !a2 )
    {
      goto LABEL_30;
    }
    v17 = 0LL;
    while ( 1 )
    {
      if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v17 + 9 > (unsigned __int64)v26 )
        {
          goto LABEL_30;
        }
        v18 = *(unsigned __int8 *)(v17 + a2 + 5);
        if ( v18 + (unsigned int)v17 + (unsigned __int64)*(unsigned __int16 *)(v17 + a2 + 6) + 9 > v26 )
        {
          goto LABEL_30;
        }
        String2.MaximumLength = *(unsigned __int8 *)(v17 + a2 + 5);
        String2.Length = v18;
        String2.Buffer = (PCHAR)((unsigned int)v17 + a2 + 8);
      }
      else
      {
        RtlInitString(&String2, (PCSZ)((unsigned int)v17 + a2 + 8));
      }
      if ( !RtlCompareString(&DestinationString, &String2, 1u) )
      {
        break;
      }
      v19 = (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() == 0;
      v20 = *(_DWORD *)(v17 + a2);
      if ( v19 )
      {
        if ( !v20 )
        {
          v20 = (*(unsigned __int16 *)(v17 + a2 + 6) + *(unsigned __int8 *)(v17 + a2 + 5) + 12) & 0xFFFFFFFC;
        }
        v17 = v20 + (unsigned int)v17;
      }
      else
      {
        if ( !v20 )
        {
          v20 = (*(unsigned __int16 *)(v17 + a2 + 6) + *(unsigned __int8 *)(v17 + a2 + 5) + 12) & 0xFFFFFFFC;
        }
        if ( v20 + (unsigned int)v17 < (unsigned int)v17 )
        {
          goto LABEL_30;
        }
        v17 = v20 + (unsigned int)v17;
      }
      if ( (unsigned int)v17 >= v26 )
      {
        goto LABEL_30;
      }
    }
    v24 = v17 + a2;
    if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline()
      && *(unsigned __int8 *)(v24 + 5) + v17 + (unsigned __int64)*(unsigned __int16 *)(v24 + 6) + 9 > *(unsigned int *)(a3 + 4) )
    {
LABEL_30:
      v21 = *((unsigned __int8 *)v11 + 4) + 9;
      if ( v21 + v32 > a5 )
      {
        goto LABEL_50;
      }
      *(_DWORD *)v16 = 0;
      v16[4] = 0;
      v16[5] = *((_BYTE *)v11 + 4);
      *((_WORD *)v16 + 3) = 0;
      memmove(v16 + 8, (char *)v11 + 5, *((unsigned __int8 *)v11 + 4));
      SourceString.Length = DestinationString.Length;
      SourceString.MaximumLength = DestinationString.Length;
      SourceString.Buffer = v16 + 8;
      RtlUpperString(&SourceString, &SourceString);
      v16[*((unsigned __int8 *)v11 + 4) + 8] = 0;
    }
    else
    {
      v21 = *(unsigned __int16 *)(v24 + 6) + *(unsigned __int8 *)(v24 + 5) + 9;
      if ( v21 + v32 > a5 )
      {
LABEL_50:
        *(_QWORD *)(a1 + 8) = 0LL;
        v7 = -2147483643;
        goto LABEL_37;
      }
      memmove(v16, (const void *)v24, v21);
      *(_DWORD *)v16 = 0;
    }
    v22 = v21 + v32 + v25;
    v25 = v22;
    if ( a7 )
    {
      goto LABEL_36;
    }
    if ( v28 )
    {
      *v28 = (_DWORD)v16 - (_DWORD)v28;
    }
    if ( !*v11 )
    {
      goto LABEL_36;
    }
    v28 = v16;
    a5 -= v21 + v32;
    v32 = ((v21 + 3) & 0xFFFFFFFC) - v21;
LABEL_41:
    v8 = v27;
  }
LABEL_8:
  *(_QWORD *)(a1 + 8) = v8;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x80000013, 0xE0773u);
  }
  *(_DWORD *)a1 = -2147483629;
  return a1;
}
