/*
 * XREFs of ?SetAtGrow@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAX_KAEBVCVolumeUnit@@@Z
 * Callers:
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?InitializeAPOs@CVolumeSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs_old@CVolumeSoftware@@QEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?LoadVolumeDefaultsForEndpoint@CVolumeSoftware@@AEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?SetCount@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAA_N_KH@Z
 */

__int64 __fastcall ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetAtGrow(
        __int64 *a1,
        size_t a2,
        __int64 a3)
{
  size_t v6; // rax
  size_t v8; // rbx
  __int64 v9; // rcx
  __int64 result; // rax
  size_t v12; // [rsp+38h] [rbp+10h]

  v6 = a1[1];
  v12 = v6;
  if ( a2 >= v6 && !ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetCount((__int64)a1, a2 + 1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  try
  {
    v8 = a2 << 6;
    v9 = *a1;
    *(_DWORD *)(v8 + v9) = *(_DWORD *)a3;
    *(_QWORD *)(v8 + v9 + 56) = *(_QWORD *)(a3 + 56);
    *(_DWORD *)(v8 + v9 + 4) = *(_DWORD *)(a3 + 4);
    *(_QWORD *)(v8 + v9 + 24) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v8 + v9 + 32) = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(v8 + v9 + 40) = *(_QWORD *)(a3 + 40);
    *(_QWORD *)(v8 + v9 + 48) = *(_QWORD *)(a3 + 48);
    *(_DWORD *)(v8 + v9 + 8) = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(v8 + v9 + 12) = *(_DWORD *)(a3 + 12);
    *(_DWORD *)(v8 + v9 + 16) = *(_DWORD *)(a3 + 16);
    result = *(unsigned int *)(a3 + 20);
    *(_DWORD *)(v8 + v9 + 20) = result;
  }
  catch ( ... )
  {
    if ( a1[1] != v12 )
    {
      ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetCount((__int64)a1, v12);
    }
    throw;
  }
  return result;
}
