/*
 * XREFs of ?push_back@?$vector@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@V?$allocator@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@std@@@std@@QEAAX$$QEAUSpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@Z
 * Callers:
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@USpatialAudioAppDetails@@@?$vector@USpatialAudioAppDetails@@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@AEAAPEAUSpatialAudioAppDetails@@QEAU2@$$QEAU2@@Z
 */

void **__fastcall std::vector<AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails>::push_back(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r9
  void **result; // rax

  v2 = *(_QWORD **)(a1 + 8);
  if ( v2 == *(_QWORD **)(a1 + 16) )
  {
    return std::vector<SpatialAudioAppDetails>::_Emplace_reallocate<SpatialAudioAppDetails>(
             (void ***)a1,
             *(void ***)(a1 + 8),
             (void **)a2);
  }
  *v2 = *(_QWORD *)a2;
  result = *(void ***)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  v2[1] = result;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
