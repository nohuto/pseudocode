/*
 * XREFs of OSNotifyCreatePowerResource
 * Callers:
 *     OSNotifyCreate
 * Callees:
 *     ACPIBuildPowerResourceExtension
 *     ACPIBuildPowerResourceRequest
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall OSNotifyCreatePowerResource(__int64 *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  USHORT v3; // r9
  char v5[4]; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  v1 = (__int64)a1;
  v2 = ACPIBuildPowerResourceExtension(a1, &v6);
  if ( v2 >= 0 )
  {
    v1 = v6;
    v2 = ACPIBuildPowerResourceRequest(v6);
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 16;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 15;
LABEL_7:
    *(_DWORD *)v5 = v2;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v3,
      (LPGUID)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
      v1,
      *(_DWORD *)v5);
  }
  return (unsigned int)v2;
}
