/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180187218
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800CF22C (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1801873C8 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18018757C (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1801875E4 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18018761C (-Free@ARI@@YAXPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x180202242 (CoTaskMemFree_0.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180360C04 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(
        CallerIdentity *this,
        unsigned int **a2,
        unsigned __int16 **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void *v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned int *v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // r8
  unsigned int v14; // edi
  unsigned int AppUserModelId; // eax
  void *v16; // rdx
  bool *v18; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v19; // [rsp+20h] [rbp-30h]
  unsigned __int16 **v20; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v21; // [rsp+20h] [rbp-30h]
  unsigned __int64 *v22; // [rsp+28h] [rbp-28h]
  unsigned int v23; // [rsp+30h] [rbp-20h]
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v26; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::SysAppId::OpenProcess(
         this,
         P,
         (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
         a4,
         v18);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 == -2147023728 || v6 == -2147024891 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
    return v6;
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 165LL;
    goto LABEL_7;
  }
  LODWORD(v26) = 0;
  if ( ARI::ProcessToken::SysAppId::GetAppUserModelId(
         (ARI::ProcessToken::SysAppId *)P[1],
         0LL,
         (unsigned int)&v26,
         0LL,
         v19) != 122 )
  {
    v6 = -2147418113;
    v7 = 168LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v6);
    if ( P[0] )
      ARI::Free(P[0], v8);
    return v6;
  }
  CoTaskMemFree_0(0LL);
  v9 = (unsigned int)v26;
  v10 = 0LL;
  v11 = (unsigned int)v26 + 1LL;
  if ( v11 < (unsigned int)v26 || !is_mul_ok(v11, 2uLL) )
  {
    v14 = -2147024362;
    goto LABEL_21;
  }
  v12 = (unsigned __int16 *)CoTaskMemAlloc(2 * v11);
  v10 = (unsigned int *)v12;
  if ( !v12 )
  {
    v14 = -2147024882;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v14);
    goto LABEL_22;
  }
  StringCchCopyNExW(v12, v11, v13, v9, v20, v22, v23);
  AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                     (ARI::ProcessToken::SysAppId *)P[1],
                     (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v26,
                     (unsigned int)&v26,
                     v10,
                     v21);
  if ( AppUserModelId )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xAC,
            (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)AppUserModelId);
LABEL_22:
    CoTaskMemFree_0(v10);
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
    return v14;
  }
  *a2 = v10;
  CoTaskMemFree_0(0LL);
  if ( P[0] )
    ARI::Free(P[0], v16);
  return 0LL;
}
