/*
 * XREFs of ?PerformLicenseCheckForEndpoint@AtmosCheck@@AEAAJPEBGPEA_N@Z
 * Callers:
 *     ?PerformLicenseCheckForAllEndpoints@AtmosCheck@@AEAAJPEA_N@Z
 *     _lambda_af3e876066c01cc16b8d026140be3958_::operator()
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wil@@YA?AV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BeginAppSvcCall@AtmosCheck@@AEAAJXZ
 *     ?InitializeEndpointSpecificSpatialTechInfo@AtmosCheck@@CAXPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateEndpointUnderLock@AtmosCheck@@AEAAJPEBGAEAV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@Z
 *     _lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_
 *     wil::details::lambda_call__lambda_74038b521dc95b453d311ba5dc575566___::_lambda_call__lambda_74038b521dc95b453d311ba5dc575566___
 *     wil::scope_exit__lambda_f70d2725bced49cabf3d4166f9e23569___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AtmosCheck::PerformLicenseCheckForEndpoint(AtmosCheck *this, char *a2, bool *a3)
{
  int v6; // eax
  _QWORD *v7; // rax
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v8; // rbx
  unsigned int v9; // edi
  int updated; // eax
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0;
  v6 = AtmosCheck::BeginAppSvcCall(this);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1585LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_(&v15, (__int64)this);
  wil::scope_exit__lambda_f70d2725bced49cabf3d4166f9e23569___((__int64)v12, v7);
  wil::make_unique_nothrow<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>(&v14);
  v8 = v14;
  if ( v14 )
  {
    AtmosCheck::InitializeEndpointSpecificSpatialTechInfo(v14);
    AtmosCheck::PerformLicenseCheckHelper(this, a2, 0, v8, a3);
    AtmosCheck::PerformLicenseCheckHelper(this, a2, 1, v8, a3);
    AtmosCheck::PerformLicenseCheckHelper(this, a2, 2, v8, a3);
    AtmosCheck::PerformLicenseCheckHelper(this, a2, 3, v8, a3);
    AtmosCheck::PerformLicenseCheckHelper(this, a2, 4, v8, a3);
    AtmosCheck::PerformLicenseCheckHelper(this, a2, 5, v8, a3);
    AtmosCheck::PerformLicenseCheckHelper(this, a2, 6, v8, a3);
    updated = AtmosCheck::UpdateEndpointUnderLock((__int64)this, a2, (__int64 *)&v14);
    v9 = updated;
    if ( updated >= 0 )
    {
      operator delete(v8);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1608LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)updated);
      operator delete(v8);
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1593LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)0x8007000ELL);
  }
  wil::details::lambda_call__lambda_74038b521dc95b453d311ba5dc575566___::_lambda_call__lambda_74038b521dc95b453d311ba5dc575566___((__int64)v12);
  return v9;
}
