/*
 * XREFs of GreEnableEUDC
 * Callers:
 *     ?CleanUpEUDC@@YAXXZ
 *     NtGdiEnableEudc
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?bSetupDefaultFlEntry@@YAHXZ
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     ?GrepComputeAdditionalFontLinkChangeFlagsForEnableEUDC@@YAK_N@Z
 *     bAddAllFlEntry
 *     bDeleteAllFlEntry
 */

__int64 __fastcall GreEnableEUDC(int a1, int a2)
{
  __int64 v3; // rdi
  int v4; // edx
  int v5; // ecx
  __int64 v6; // rcx
  int v7; // ebp
  int v8; // edx
  int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // rcx
  bool v12; // zf
  unsigned int v13; // esi
  int v15; // edx
  int v16; // ecx

  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 4872LL;
  if ( (unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus(v5, v4) )
  {
    return 0LL;
  }
  GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v6, (unsigned __int64 *)(v3 + 8624));
  if ( a1 )
  {
    GreAcquirePushLockExclusive2<16,1>(v3);
    if ( *(_DWORD *)(v3 + 14692) == 1 && !*(_DWORD *)(v3 + 14696) && (unsigned int)bSetupDefaultFlEntry(v16, v15) )
    {
      *(_DWORD *)(v3 + 14696) = 1;
    }
    GreReleasePushLockExclusive2<16,1>(v3);
  }
  v7 = *(_DWORD *)(v3 + 8648);
  *(_DWORD *)(v3 + 8648) = GrepComputeAdditionalFontLinkChangeFlagsForEnableEUDC(a1 != 0) | v7;
  if ( a1 )
  {
    v10 = bAddAllFlEntry(1);
  }
  else
  {
    v10 = bDeleteAllFlEntry(v9, v8);
  }
  v12 = *(_BYTE *)(v3 + 8632) == 0;
  v13 = v10;
  *(_DWORD *)(v3 + 8648) = v7;
  if ( v12 )
  {
    *(_BYTE *)(v3 + 8632) = 1;
  }
  GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v11, (struct W32_PUSH_LOCK *)(v3 + 8624));
  return v13;
}
