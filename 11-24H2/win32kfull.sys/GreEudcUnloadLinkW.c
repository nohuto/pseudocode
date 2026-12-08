/*
 * XREFs of GreEudcUnloadLinkW
 * Callers:
 *     NtGdiEudcLoadUnloadLink
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$PushLockExclusiveObj@$0A@$00@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     bDeleteFlEntry
 *     bUnloadEudcFont
 *     bWriteUserSystemEUDCRegistry
 *     vUnlinkAllEudcRFONTsAndPFEs
 */

__int64 __fastcall GreEudcUnloadLinkW(wchar_t *Str1, int a2, char *a3)
{
  unsigned int v5; // edi
  int v6; // edx
  int v7; // ecx
  __int64 v9; // rbx
  int v10; // edx
  __int64 v11; // rcx
  struct W32_PUSH_LOCK *v12; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  if ( (unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus((int)Str1, a2) )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96) + 4872LL;
  PushLockExclusiveObj<0,1>::PushLockExclusiveObj<0,1>((unsigned __int64 **)&v12, v9);
  GreAcquirePushLockExclusive2<16,1>(v9);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v9);
  if ( Str1 )
  {
    v5 = bDeleteFlEntry(Str1, a3, 1);
    if ( !v5 )
    {
      v5 = bDeleteFlEntry(Str1, a3, 0);
    }
  }
  else if ( *(_QWORD *)(v9 + 8656) || *(_QWORD *)(v9 + 8664) )
  {
    vUnlinkAllEudcRFONTsAndPFEs(0, v10);
    bUnloadEudcFont((_LIST_ENTRY *)(v9 + 8656));
    *(_OWORD *)(v9 + 8656) = 0LL;
    ++*(_DWORD *)(v9 + 9232);
    *(_WORD *)(v9 + 8672) = 0;
    bWriteUserSystemEUDCRegistry((PVOID)&FLOAT_0_0, 1u);
  }
  GreReleasePushLockExclusive2<16,1>(v9);
  GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v11, v12);
  return v5;
}
