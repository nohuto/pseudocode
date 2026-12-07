/*
 * XREFs of ACPIMapNamedTable
 * Callers:
 *     ACPIEcInitOpRegionHandler
 *     ACPIEnumMapTableHandler
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 *     ACPIRegReadAMLRegistryEntry
 *     memmove
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ACPIMapNamedTable(int a1, _DWORD *a2, _QWORD *a3, void *a4, unsigned int *a5)
{
  char AMLRegistryEntry; // bp
  unsigned int *v10; // rbx
  unsigned int *v11; // rsi
  _OWORD *Pool2; // rax
  char v13; // dl
  unsigned int v14; // eax
  unsigned int v15; // edi
  _DWORD *v17; // rax
  bool TableFromSimulatorRegistryEntry; // al
  PVOID P[11]; // [rsp+30h] [rbp-58h] BYREF

  AMLRegistryEntry = 0;
  v10 = 0LL;
  v11 = (unsigned int *)(*(__int64 (**)(void))(PmHalDispatchTable + 88))();
  if ( v11 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'tpcA');
    P[0] = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *Pool2 = *(_OWORD *)v11;
    Pool2[1] = *((_OWORD *)v11 + 1);
    *((_DWORD *)Pool2 + 8) = v11[8];
    *((_DWORD *)Pool2 + 1) = 36;
    AMLRegistryEntry = ACPIRegReadAMLRegistryEntry((const void **)P, v13);
    if ( !AMLRegistryEntry )
    {
      v10 = (unsigned int *)P[0];
      ExFreePoolWithTag(P[0], 0);
      goto LABEL_5;
    }
    v10 = (unsigned int *)P[0];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x1Du,
        (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
        P[0]);
    }
    v11 = v10;
    if ( v10 )
    {
      goto LABEL_5;
    }
  }
  if ( !g_SimulatorCallbackObject )
  {
    goto LABEL_9;
  }
  v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'tpcA');
  P[0] = v17;
  v10 = v17;
  if ( !v17 )
  {
    v15 = -1073741670;
    goto LABEL_10;
  }
  *v17 = a1;
  v17[1] = 36;
  if ( a2 )
  {
    *(_DWORD *)((char *)v17 + 10) = *a2;
  }
  if ( a3 )
  {
    *((_QWORD *)v17 + 2) = *a3;
  }
  TableFromSimulatorRegistryEntry = ACPIRegGetTableFromSimulatorRegistryEntry((const void **)P);
  v10 = (unsigned int *)P[0];
  AMLRegistryEntry = TableFromSimulatorRegistryEntry;
  if ( TableFromSimulatorRegistryEntry )
  {
    v11 = (unsigned int *)P[0];
  }
  else
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( !v11 )
  {
LABEL_9:
    v15 = -1073741275;
    goto LABEL_10;
  }
LABEL_5:
  v14 = v11[1];
  if ( *a5 >= v14 )
  {
    v15 = 0;
    memmove(a4, v11, v11[1]);
    *a5 = v11[1];
  }
  else
  {
    *a5 = v14;
    v15 = -1073741789;
  }
LABEL_10:
  if ( AMLRegistryEntry && v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v15;
}
