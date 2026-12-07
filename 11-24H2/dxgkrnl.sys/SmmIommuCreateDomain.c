/*
 * XREFs of SmmIommuCreateDomain
 * Callers:
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 SmmIommuCreateDomain()
{
  __int64 v0; // rdx
  char v1; // cl
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( SmmUseIommuV3Interface() )
  {
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))SmmGlobal.V1.CreateDomain)(
             v1 != 0 ? 3 : 0,
             0LL,
             0LL,
             0LL,
             v0);
  }
  if ( v1 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1831;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Iommu interface does not support Pasid",
      1831LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  else if ( SmmUseIommuV2Interface() )
  {
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))SmmGlobal.V1.CreateDomain)(
             0LL,
             0LL,
             0LL,
             0LL,
             v3);
  }
  else if ( (unsigned int)SmmGetIommuInterfaceVersion() < 3 )
  {
    LOBYTE(v4) = 1;
    return ((__int64 (__fastcall *)(__int64))SmmGlobal.V1.CreateDomain)(v4);
  }
  else
  {
    return 3221225473LL;
  }
}
