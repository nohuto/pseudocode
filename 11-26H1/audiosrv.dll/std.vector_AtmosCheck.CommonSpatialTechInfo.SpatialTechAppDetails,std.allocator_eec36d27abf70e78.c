/*
 * XREFs of ?push_back@?$vector@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@V?$allocator@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@std@@@std@@QEAAX$$QEAUSpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@Z
 * Callers:
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@USpatialAudioAppDetails@@@?$vector@USpatialAudioAppDetails@@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@AEAAPEAUSpatialAudioAppDetails@@QEAU2@$$QEAU2@@Z
 */

_QWORD *__fastcall std::vector<AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails>::push_back(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // r9
  _QWORD *result; // rax

  v2 = *(__int64 **)(a1 + 8);
  if ( v2 == *(__int64 **)(a1 + 16) )
  {
    return std::vector<SpatialAudioAppDetails>::_Emplace_reallocate<SpatialAudioAppDetails>(
             (void ***)a1,
             *(void ***)(a1 + 8),
             a2);
  }
  *v2 = *a2;
  result = (_QWORD *)a2[1];
  *a2 = 0LL;
  v2[1] = (__int64)result;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
