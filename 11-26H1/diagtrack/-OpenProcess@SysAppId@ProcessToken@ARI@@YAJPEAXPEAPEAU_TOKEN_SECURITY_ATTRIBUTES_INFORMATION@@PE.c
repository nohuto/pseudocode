/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18018757C
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180187218 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18018709C (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180187650 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z @ 0x1801A4ED0 (-CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        ARI::ProcessToken::SysAppId *this,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  ULONG v6; // ebx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v7; // r9
  void *v8; // rdx
  HANDLE TokenHandle; // [rsp+48h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  v6 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, (void **)a3);
  if ( !v6 )
  {
    v6 = ARI::ProcessToken::SysAppId::Open(TokenHandle, a2, a3, v7);
    ARI::ProcessToken::SysAppId::CloseToken((ARI::ProcessToken::SysAppId *)TokenHandle, v8);
  }
  return v6;
}
