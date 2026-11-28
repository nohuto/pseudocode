/*
 * XREFs of PageUpdateAnalysis @ 0x1400EDBD4
 * Callers:
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x14001E5E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     Feature_4198465850__private_IsEnabledDeviceUsageNoInline @ 0x14004ED8C (Feature_4198465850__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsFreeRestartTable @ 0x14017F0C8 (NtfsFreeRestartTable.c)
 *     FindDirtyPage @ 0x1401A0390 (FindDirtyPage.c)
 *     NtfsGetFirstRestartTable @ 0x1401A0420 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1401C9490 (NtfsGetNextRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x14025343C (NtfsInitializeRestartTable.c)
 */

__int64 __fastcall PageUpdateAnalysis(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  _LIST_ENTRY *Flink; // rax
  unsigned int v10; // esi
  __int64 i; // r14
  unsigned int RestartTableIndex; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 j; // r8
  unsigned int v16; // eax
  _LIST_ENTRY *v17; // r8
  __int64 v18; // rdx
  char *v19; // rdx
  __int64 k; // rdx
  __int64 result; // rax
  __int64 v22; // rcx
  char *v23; // [rsp+40h] [rbp-148h] BYREF
  int v24; // [rsp+48h] [rbp-140h]
  __int64 v25; // [rsp+50h] [rbp-138h]
  _BYTE Resource[224]; // [rsp+60h] [rbp-128h] BYREF

  v25 = a2;
  v23 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  Flink = a4[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    v10 = (((unsigned __int64)LOWORD(Flink->Flink) - 40) >> 3) + 1;
  }
  else
  {
    v10 = *(_DWORD *)(a2 + 404);
    NtfsInitializeRestartTable(8 * v10 + 32, 32, *(_DWORD *)(a2 + 4892) >= 2u, 0, a4);
  }
  if ( *(unsigned __int16 *)(a5 + 14) > v10 )
  {
    v10 = *(unsigned __int16 *)(a5 + 14);
    if ( WORD1(a4[2].SystemResourcesList.Flink->Flink) < 0x20u )
    {
      *(_DWORD *)(a1 + 448) = 70;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1972252, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x146001E181CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E181Cu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972252LL);
    }
    if ( (unsigned int)Feature_4198465850__private_IsEnabledDeviceUsageNoInline()
      && 8 * (unsigned __int64)(v10 - 1) + 40 > 0xFFFF )
    {
      *(_DWORD *)(a1 + 448) = 70;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1972270, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28F001E182ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E182Eu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972270LL);
    }
    NtfsInitializeRestartTable(
      8 * v10 + 32,
      WORD1(a4[2].SystemResourcesList.Flink->Flink),
      *(_DWORD *)(v25 + 4892) >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    for ( i = NtfsGetFirstRestartTable(a4); i; i = NtfsGetNextRestartTable(a4, i) )
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(a1, (__int64)Resource);
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v13 = (unsigned __int16)**(_WORD **)&Resource[208] * (RestartTableIndex - 1) + 24LL;
      else
        v13 = RestartTableIndex;
      v14 = *(_QWORD *)&Resource[208] + v13;
      v23 = (char *)v14;
      *(_DWORD *)(v14 + 4) = *(_DWORD *)(i + 4);
      *(_DWORD *)(v14 + 8) = v10 << *(_DWORD *)(v25 + 488);
      *(_DWORD *)(v14 + 12) = v10;
      *(_QWORD *)(v14 + 16) = -v10 & *(_QWORD *)(i + 16);
      *(_QWORD *)(v14 + 24) = *(_QWORD *)(i + 24);
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        v24 = j;
        if ( (unsigned int)j >= *(_DWORD *)(i + 12) )
          break;
        *(_QWORD *)(v14 + 8 * j + 32) = *(_QWORD *)(i + 8 * j + 32);
      }
    }
    ExReleaseResourceLite((PERESOURCE)Resource);
    ExFreePoolWithTag(a4[2].SystemResourcesList.Flink, 0);
    a4[2].SystemResourcesList.Flink = *(_LIST_ENTRY **)&Resource[208];
    *(_QWORD *)&Resource[208] = 0LL;
    NtfsFreeRestartTable((PERESOURCE)Resource);
  }
  if ( !(unsigned __int8)FindDirtyPage(a4, *(unsigned __int16 *)(a5 + 12), *(_QWORD *)(a5 + 24), &v23) )
  {
    v16 = NtfsAllocateRestartTableIndex(a1, (__int64)a4);
    v17 = a4[2].SystemResourcesList.Flink;
    if ( (BYTE6(v17->Flink) & 1) != 0 )
      v18 = LOWORD(v17->Flink) * (v16 - 1) + 24LL;
    else
      v18 = v16;
    v19 = (char *)v17 + v18;
    v23 = v19;
    *((_DWORD *)v19 + 1) = *(unsigned __int16 *)(a5 + 12);
    *((_DWORD *)v19 + 2) = v10 << *(_DWORD *)(v25 + 488);
    *((_DWORD *)v19 + 3) = v10;
    *((_QWORD *)v19 + 2) = *(_QWORD *)(a5 + 24) & -v10;
    *((_QWORD *)v19 + 3) = a3;
  }
  for ( k = 0LL; ; k = (unsigned int)(k + 1) )
  {
    result = *(unsigned __int16 *)(a5 + 14);
    if ( (unsigned int)k >= (unsigned int)result )
      break;
    v22 = (unsigned int)(*(_DWORD *)(a5 + 24) + k - *((_DWORD *)v23 + 4));
    if ( (unsigned int)v22 >= *((_DWORD *)v23 + 3) )
    {
      *(_DWORD *)(a1 + 448) = 70;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1972379, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x116001E189BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E189Bu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972379LL);
    }
    *(_QWORD *)&v23[8 * v22 + 32] = *(_QWORD *)(a5 + 8 * k + 32);
  }
  return result;
}
