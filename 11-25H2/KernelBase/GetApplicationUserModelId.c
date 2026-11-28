/*
 * XREFs of GetApplicationUserModelId @ 0x180003BB0
 * Callers:
 *     GetCurrentApplicationUserModelId @ 0x180107830 (GetCurrentApplicationUserModelId.c)
 * Callees:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180003D28 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180023CB0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

LONG __stdcall GetApplicationUserModelId(
        HANDLE hProcess,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  LONG v5; // ebx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // rdx
  int AppUserModelId; // eax
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !hProcess || !applicationUserModelIdLength || *applicationUserModelIdLength && !applicationUserModelId )
    return 87;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::SysAppId::OpenProcess(
         (ARI::ProcessToken::SysAppId *)hProcess,
         P,
         (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
         0LL,
         0LL);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15703;
  }
  else
  {
    v6 = (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*applicationUserModelIdLength;
    v10 = 0;
    AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)P[1],
                       v6,
                       (unsigned int)&v10,
                       (unsigned int *)applicationUserModelId,
                       (unsigned __int16 *)P[0]);
    v5 = AppUserModelId;
    if ( !AppUserModelId || AppUserModelId == 122 )
      *applicationUserModelIdLength = v10;
  }
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return v5;
}
