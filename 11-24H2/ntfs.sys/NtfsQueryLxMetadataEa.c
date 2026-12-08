/*
 * XREFs of NtfsQueryLxMetadataEa
 * Callers:
 *     NtfsQueryStatLxInfo
 * Callees:
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLocateEaByName
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 *     NtfsPrepareQueryEa
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryLxMetadataEa(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v9; // rdi
  bool v10; // si
  char *v11; // rbx
  char *v12; // rcx
  _DWORD *v13; // rdx
  char *v14; // rcx
  _DWORD *v15; // rdx
  char *v16; // rcx
  _DWORD *v17; // rdx
  char *v18; // r8
  _DWORD *v19; // rdx
  int Ea; // [rsp+54h] [rbp-B4h] BYREF
  PVOID v22; // [rsp+58h] [rbp-B0h] BYREF
  STRING DestinationString; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h]
  char *v25; // [rsp+78h] [rbp-90h]
  _QWORD v26[12]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v27; // [rsp+120h] [rbp+18h] BYREF

  v22 = 0LL;
  memset(v26, 0, 0x58uLL);
  v9 = 0LL;
  DestinationString = 0LL;
  v27 = 0;
  if ( a3 && (Ea = NtfsPrepareQueryEa(a3, a4), Ea < 0) )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Ea < 0xFFFFFFED
      && Ea != -1073741802
      && Ea != -1073741807
      && (unsigned int)(Ea + 2147483643) > 1
      && Ea != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Ea, 0xE0462u);
    }
    return (unsigned int)Ea;
  }
  else
  {
    Ea = 0;
    v10 = 0;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
    {
      v9 = v26[0] + *(unsigned __int16 *)(v26[0] + 20LL);
      v24 = v9;
      v10 = *(_DWORD *)(v9 + 4) != 0;
    }
    if ( v10 )
    {
      v11 = (char *)NtfsMapExistingEas(a1, a2, &v22, &Ea);
      v25 = v11;
      if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline()
        && *(_DWORD *)(v9 + 4) > (unsigned int)Ea )
      {
        *(_DWORD *)(v9 + 4) = Ea;
      }
      RtlInitString(&DestinationString, "$LXUID");
      if ( NtfsLocateEaByName((__int64)v11, *(_DWORD *)(v9 + 4), &DestinationString, &v27) )
      {
        v14 = &v11[v27];
        if ( *((_WORD *)v14 + 3) == 4 )
        {
          v15 = a5;
          a5[19] = *(_DWORD *)&v14[(unsigned __int8)v14[5] + 9];
          v15[18] |= 1u;
        }
      }
      RtlInitString(&DestinationString, "$LXGID");
      if ( NtfsLocateEaByName((__int64)v11, *(_DWORD *)(v9 + 4), &DestinationString, &v27) )
      {
        v16 = &v11[v27];
        if ( *((_WORD *)v16 + 3) == 4 )
        {
          v17 = a5;
          a5[20] = *(_DWORD *)&v16[(unsigned __int8)v16[5] + 9];
          v17[18] |= 2u;
        }
      }
      RtlInitString(&DestinationString, "$LXMOD");
      if ( NtfsLocateEaByName((__int64)v11, *(_DWORD *)(v9 + 4), &DestinationString, &v27) )
      {
        v12 = &v11[v27];
        if ( *((_WORD *)v12 + 3) == 4 )
        {
          v13 = a5;
          a5[21] = *(_DWORD *)&v12[(unsigned __int8)v12[5] + 9];
          v13[18] |= 4u;
        }
      }
      RtlInitString(&DestinationString, "$LXDEV");
      if ( NtfsLocateEaByName((__int64)v11, *(_DWORD *)(v9 + 4), &DestinationString, &v27) )
      {
        v18 = &v11[v27];
        if ( *((_WORD *)v18 + 3) == 8 )
        {
          v19 = a5;
          a5[22] = *(_DWORD *)&v18[(unsigned __int8)v18[5] + 9];
          v19[23] = *(_DWORD *)&v18[(unsigned __int8)v18[5] + 13];
          v19[18] |= 8u;
        }
      }
      Ea = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xE047Du);
      }
      Ea = -1073741275;
    }
    if ( v26[2] )
    {
      CcUnpinData((PVOID)v26[2]);
      v26[2] = 0LL;
    }
    if ( v26[5] )
    {
      CcUnpinData((PVOID)v26[5]);
      v26[5] = 0LL;
    }
    if ( v26[9] )
    {
      CcUnpinData((PVOID)v26[9]);
      v26[9] = 0LL;
    }
    if ( v22 )
    {
      CcUnpinData(v22);
      v22 = 0LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      if ( Ea )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Ea, 0xE04DEu);
      }
    }
    return (unsigned int)Ea;
  }
}
