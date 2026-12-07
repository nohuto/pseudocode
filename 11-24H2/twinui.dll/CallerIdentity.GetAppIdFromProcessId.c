/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 * Callers:
 *     ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?ResultFromLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetAppIdFromProcessId(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  unsigned __int16 **v4; // r8
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v5; // r9
  CallerIdentity *v6; // rbx
  int ProcessAppId; // edi
  CallerIdentity *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = (CallerIdentity *)OpenProcess(0x1000u, 0, dwProcessId);
  v6 = v9;
  if ( v9 || (ProcessAppId = ResultFromLastError(), ProcessAppId >= 0) )
  {
    ProcessAppId = CallerIdentity::GetProcessAppId(v6, a2, v4, v5);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)&v9);
  return (unsigned int)ProcessAppId;
}
