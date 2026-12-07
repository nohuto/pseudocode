/*
 * XREFs of ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 * Callers:
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z
 *     ??$make_unique_nothrow@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wil@@YA?AV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BeginAppSvcCall@AtmosCheck@@AEAAJXZ
 *     ?InitializeEndpointSpecificSpatialTechInfo@AtmosCheck@@CAXPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?MapSubtypeToCommonTechIndex@AtmosCheck@@AEBAHPEBG@Z
 *     ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateEndpointUnderLock@AtmosCheck@@AEAAJPEBGHPEBUEndpointSpecificSpatialTechInfo@1@@Z
 *     wil::details::lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___::_lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___
 *     wil::scope_exit__lambda_dbbab4dc09f6426c0319998b3bce31a2___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype(
        AtmosCheck *this,
        char *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int v8; // eax
  _QWORD *v9; // rax
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v10; // rbx
  unsigned int v11; // edi
  int v12; // eax
  int v13; // esi
  __int64 v14; // r9
  __int64 v15; // rdx
  int updated; // eax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v19[48]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v21; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0;
  v8 = AtmosCheck::BeginAppSvcCall(this);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1639LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)(unsigned int)v8);
  }
  v9 = wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
         &v18,
         (__int64)this);
  wil::scope_exit__lambda_dbbab4dc09f6426c0319998b3bce31a2___((__int64)v19, v9);
  wil::make_unique_nothrow<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>(&v21);
  v10 = v21;
  if ( v21 )
  {
    AtmosCheck::InitializeEndpointSpecificSpatialTechInfo(v21);
    v12 = AtmosCheck::MapSubtypeToCommonTechIndex(this, a3);
    v13 = v12;
    if ( v12 == -1 )
    {
      v11 = -2147024809;
      v14 = 2147942487LL;
      v15 = 1653LL;
    }
    else
    {
      AtmosCheck::PerformLicenseCheckHelper(this, a2, v12, v10, a4);
      if ( !*a4
        || (updated = AtmosCheck::UpdateEndpointUnderLock(this, (const unsigned __int16 *)a2, v13, v10),
            v11 = updated,
            updated >= 0) )
      {
        operator delete(v10);
        v11 = 0;
        goto LABEL_12;
      }
      v14 = (unsigned int)updated;
      v15 = 1662LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)v14);
    operator delete(v10);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1647LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_12:
  wil::details::lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___::_lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___((__int64)v19);
  return v11;
}
