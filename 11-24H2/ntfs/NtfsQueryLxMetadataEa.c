/*
 * XREFs of NtfsQueryLxMetadataEa @ 0x1401C0D44
 * Callers:
 *     NtfsQueryStatLxInfo @ 0x1401C04D0 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230 (Feature_3631731002__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapExistingEas @ 0x140137D70 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsLocateEaByName @ 0x1401C11A0 (NtfsLocateEaByName.c)
 *     NtfsPrepareQueryEa @ 0x1401C12E0 (NtfsPrepareQueryEa.c)
 */

__int64 __fastcall NtfsQueryLxMetadataEa(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v9; // rdi
  bool v10; // si
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  unsigned int Ea; // [rsp+54h] [rbp-B4h] BYREF
  PVOID v22; // [rsp+58h] [rbp-B0h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  _QWORD v26[12]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v27; // [rsp+120h] [rbp+18h] BYREF

  v22 = 0LL;
  memset(v26, 0, 0x58uLL);
  v9 = 0LL;
  DestinationString = 0LL;
  v27 = 0;
  if ( a3 && (Ea = NtfsPrepareQueryEa(a3, a4), (Ea & 0x80000000) != 0) )
  {
    if ( NtfsStatusDebugFlags
      && Ea < 0xFFFFFFED
      && Ea != -1073741802
      && Ea != -1073741807
      && Ea + 2147483643 > 1
      && Ea != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Ea, 0xE0462u);
    }
    return Ea;
  }
  else
  {
    Ea = 0;
    v10 = 0;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
    {
      v9 = v26[0] + *(unsigned __int16 *)(v26[0] + 20LL);
      v24 = v9;
      v10 = *(_DWORD *)(v9 + 4) != 0;
    }
    if ( v10 )
    {
      v11 = NtfsMapExistingEas(a1, a2, (__int64)&v22, (__int64)&Ea);
      v25 = v11;
      if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(v9 + 4) > Ea )
        *(_DWORD *)(v9 + 4) = Ea;
      RtlInitString(&DestinationString, "$LXUID");
      if ( (unsigned __int8)NtfsLocateEaByName(v11, *(unsigned int *)(v9 + 4), &DestinationString, &v27) )
      {
        v14 = v11 + v27;
        if ( *(_WORD *)(v14 + 6) == 4 )
        {
          v15 = (__int64)a5;
          a5[19] = *(_DWORD *)(*(unsigned __int8 *)(v14 + 5) + v14 + 9);
          *(_DWORD *)(v15 + 72) |= 1u;
        }
      }
      RtlInitString(&DestinationString, "$LXGID");
      if ( (unsigned __int8)NtfsLocateEaByName(v11, *(unsigned int *)(v9 + 4), &DestinationString, &v27) )
      {
        v16 = v11 + v27;
        if ( *(_WORD *)(v16 + 6) == 4 )
        {
          v17 = (__int64)a5;
          a5[20] = *(_DWORD *)(*(unsigned __int8 *)(v16 + 5) + v16 + 9);
          *(_DWORD *)(v17 + 72) |= 2u;
        }
      }
      RtlInitString(&DestinationString, "$LXMOD");
      if ( (unsigned __int8)NtfsLocateEaByName(v11, *(unsigned int *)(v9 + 4), &DestinationString, &v27) )
      {
        v12 = v11 + v27;
        if ( *(_WORD *)(v12 + 6) == 4 )
        {
          v13 = (__int64)a5;
          a5[21] = *(_DWORD *)(*(unsigned __int8 *)(v12 + 5) + v12 + 9);
          *(_DWORD *)(v13 + 72) |= 4u;
        }
      }
      RtlInitString(&DestinationString, "$LXDEV");
      if ( (unsigned __int8)NtfsLocateEaByName(v11, *(unsigned int *)(v9 + 4), &DestinationString, &v27) )
      {
        v18 = v11 + v27;
        if ( *(_WORD *)(v18 + 6) == 8 )
        {
          v19 = (__int64)a5;
          a5[22] = *(_DWORD *)(*(unsigned __int8 *)(v18 + 5) + v18 + 9);
          *(_DWORD *)(v19 + 92) = *(_DWORD *)(*(unsigned __int8 *)(v18 + 5) + v18 + 13);
          *(_DWORD *)(v19 + 72) |= 8u;
        }
      }
      Ea = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xE047Du);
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
        NtfsStatusTraceAndDebugInternal(0LL, Ea, 0xE04DEu);
    }
    return Ea;
  }
}
