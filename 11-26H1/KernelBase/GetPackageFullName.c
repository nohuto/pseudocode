/*
 * XREFs of GetPackageFullName @ 0x18000A660
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009844 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall GetPackageFullName(HANDLE hProcess, UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  LONG v5; // ebx
  unsigned __int16 *v7; // rdx
  __int64 v8; // rax
  UINT32 v9; // esi
  __int64 v10; // rbx
  PVOID P[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !hProcess || !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged((ARI::ProcessToken::AutoSysAppId *)P, hProcess);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
  }
  else
  {
    v7 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
    v8 = *v7 >> 1;
    v9 = v8 + 1;
    if ( *packageFullNameLength < (int)v8 + 1 )
    {
      v5 = 122;
    }
    else
    {
      v10 = v8;
      memcpy_0(packageFullName, *((const void **)v7 + 1), 2 * v8);
      packageFullName[v10] = 0;
      v5 = 0;
    }
    *packageFullNameLength = v9;
  }
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return v5;
}
