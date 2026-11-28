/*
 * XREFs of GetPackageFullNameFromToken @ 0x18000A360
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x18015CE90 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 *     ShouldRelaunchWithWin32alacarteIdentity @ 0x18018FD70 (ShouldRelaunchWithWin32alacarteIdentity.c)
 * Callees:
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009E1C (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall GetPackageFullNameFromToken(HANDLE token, UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  LONG v5; // ebx
  unsigned __int16 *v6; // rdx
  __int64 v7; // rax
  UINT32 v8; // esi
  __int64 v9; // rbx
  PVOID P[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !token || !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)P, token);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
  }
  else
  {
    v6 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
    v7 = *v6 >> 1;
    v8 = v7 + 1;
    if ( *packageFullNameLength < (int)v7 + 1 )
    {
      v5 = 122;
    }
    else
    {
      v9 = v7;
      memcpy_0(packageFullName, *((const void **)v6 + 1), 2 * v7);
      packageFullName[v9] = 0;
      v5 = 0;
    }
    *packageFullNameLength = v8;
  }
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return v5;
}
