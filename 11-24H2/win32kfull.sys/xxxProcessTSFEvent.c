/*
 * XREFs of xxxProcessTSFEvent
 * Callers:
 *     xxxFlushDeferredWindowEvents
 *     xxxProcessEventMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TSFRangeFromEvent@@YAKKW4TSFLocality@@@Z
 *     ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 *     DestroyNotify
 */

void __fastcall xxxProcessTSFEvent(struct tagNOTIFY *a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  struct tagTHREADINFO *v6; // rax
  int v7; // r8d
  int v8; // eax
  __int64 v9; // r9

  UserSessionState = W32GetUserSessionState(a1);
  v5 = 1;
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  v6 = PtiCurrent(v4, v3);
  v7 = *((_DWORD *)a1 + 7);
  if ( v7 != 2147483408 )
  {
    if ( (unsigned int)(*((_DWORD *)a1 + 7) - 2147483409) < 2 )
    {
      v5 = 2;
    }
    else
    {
      v5 = 0;
    }
  }
  *((_QWORD *)a1 + 8) = v6;
  v8 = TSFRangeFromEvent(v7, 0);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 488) + 24LL) & (v5 | v8) & 0x1703) != 0 )
  {
    xxxCallTSFNotifyHook(a1);
  }
  *((_QWORD *)a1 + 8) = 0LL;
  DestroyNotify(a1);
}
