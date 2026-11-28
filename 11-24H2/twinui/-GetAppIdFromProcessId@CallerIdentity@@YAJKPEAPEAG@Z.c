/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180389E30
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801FAA68 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18035EF10 (-_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersi.c)
 * Callees:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800768C0 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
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
    ProcessAppId = CallerIdentity::GetProcessAppId(v6, a2, v4, v5);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)&v9);
  return (unsigned int)ProcessAppId;
}
