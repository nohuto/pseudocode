/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1801487E0
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18001A438 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180148970 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1801489A0 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1801489D4 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180193F34 (-OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x18019E202 (CoTaskMemFree_0.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18034FB38 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, unsigned int **a2, unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  unsigned int *v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r8
  unsigned int AppUserModelId; // eax
  void *v13; // rdx
  unsigned __int16 *v15; // [rsp+20h] [rbp-48h]
  unsigned __int16 **v16; // [rsp+20h] [rbp-48h]
  unsigned __int16 *v17; // [rsp+20h] [rbp-48h]
  unsigned __int64 *v18; // [rsp+28h] [rbp-40h]
  unsigned int v19; // [rsp+30h] [rbp-38h]
  PVOID P[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v22; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v4 = ARI::ProcessToken::AutoSysAppId::OpenProcess((ARI::ProcessToken::AutoSysAppId *)P, ProcessHandle);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 == -2147023728 || v5 == -2147024891 )
    goto LABEL_22;
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 165LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v5);
LABEL_22:
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
    return v5;
  }
  LODWORD(v22) = 0;
  if ( ARI::ProcessToken::SysAppId::GetAppUserModelId(
         (ARI::ProcessToken::SysAppId *)P[1],
         0LL,
         (unsigned int)&v22,
         0LL,
         v15) != 122 )
  {
    v5 = -2147418113;
    v6 = 168LL;
    goto LABEL_9;
  }
  CoTaskMemFree_0(0LL);
  v7 = (unsigned int)v22;
  v8 = 0LL;
  v9 = (unsigned int)v22 + 1LL;
  if ( v9 < (unsigned int)v22 || !is_mul_ok(v9, 2uLL) )
  {
    v5 = -2147024362;
    goto LABEL_20;
  }
  v10 = (unsigned __int16 *)CoTaskMemAlloc(2 * v9);
  v8 = (unsigned int *)v10;
  if ( !v10 )
  {
    v5 = -2147024882;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v5);
    goto LABEL_21;
  }
  StringCchCopyNExW(v10, v9, v11, v7, v16, v18, v19);
  AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                     (ARI::ProcessToken::SysAppId *)P[1],
                     (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v22,
                     (unsigned int)&v22,
                     v8,
                     v17);
  if ( AppUserModelId )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xAC,
           (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
           (const char *)AppUserModelId);
LABEL_21:
    CoTaskMemFree_0(v8);
    goto LABEL_22;
  }
  *a2 = v8;
  CoTaskMemFree_0(0LL);
  if ( P[0] )
    ARI::Free(P[0], v13);
  return 0LL;
}
