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

__int64 __fastcall GreEudcUnloadLinkW(wchar_t *Str1, __int64 a2, char *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct W32_PUSH_LOCK *v11; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  if ( (unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus((__int64)Str1, a2) )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(W32GetSessionState(v6) + 96) + 4872LL;
  PushLockExclusiveObj<0,1>::PushLockExclusiveObj<0,1>((unsigned __int64 **)&v11, v8);
  GreAcquirePushLockExclusive2<16,1>(v8);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v8);
  if ( Str1 )
  {
    v5 = bDeleteFlEntry(Str1, a3, 1);
    if ( !v5 )
    {
      v5 = bDeleteFlEntry(Str1, a3, 0);
    }
  }
  else if ( *(_QWORD *)(v8 + 8656) || *(_QWORD *)(v8 + 8664) )
  {
    vUnlinkAllEudcRFONTsAndPFEs(0LL, v9);
    bUnloadEudcFont((struct PFE **)(v8 + 8656));
    *(_OWORD *)(v8 + 8656) = 0LL;
    ++*(_DWORD *)(v8 + 9232);
    *(_WORD *)(v8 + 8672) = 0;
    bWriteUserSystemEUDCRegistry((PVOID)&FLOAT_0_0, 1u);
  }
  GreReleasePushLockExclusive2<16,1>(v8);
  GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v10, v11);
  return v5;
}
