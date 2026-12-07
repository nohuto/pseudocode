/*
 * XREFs of zzzEnableDwmPointerSupport
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     _anonymous_namespace_::RenderCursor
 *     PowerOffGdi
 *     PowerOnGdi
 *     SetPointerMetaVisibility
 *     TransitionCursorSuppressionState
 *     xxxSwitchDesktop
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmHasSoftwareCursor
 */

void __fastcall zzzEnableDwmPointerSupport(__int64 a1, int a2)
{
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int HasSoftwareCursor; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rax
  BOOL v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // ebx
  __int64 v29; // rax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  ++*(_DWORD *)(UserSessionState + 58088);
  v6 = W32GetUserSessionState(v5);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v6 + 44480) + 48LL));
  v8 = W32GetUserSessionState(v7);
  GreLockPointer(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL));
  v10 = W32GetUserSessionState(v9);
  GreLockSprite(*(_QWORD *)(*(_QWORD *)(v10 + 44480) + 48LL));
  v12 = W32GetUserSessionState(v11);
  HasSoftwareCursor = GreDwmHasSoftwareCursor(*(Gre::Base **)(*(_QWORD *)(v12 + 44480) + 48LL), 0);
  if ( !a2 || HasSoftwareCursor || v3 )
  {
    if ( HasSoftwareCursor == v3 )
    {
      v16 = 0;
    }
    else
    {
      SetPointerInternal(0LL, 6);
      v16 = 1;
      *(_DWORD *)(W32GetUserSessionState(v15) + 37476) = 0;
    }
    v17 = W32GetUserSessionState(v14);
    GreDwmEnableSoftwareCursorRendering(*(Gre::Base **)(*(_QWORD *)(v17 + 44480) + 48LL), v3);
    if ( v16 )
    {
      v18 = *(_DWORD *)(W32GetUserSessionState(v14) + 37472) > 0;
      v20 = W32GetUserSessionState(v19);
      LOBYTE(v21) = 1;
      *(_DWORD *)(v20 + 37476) = v18;
      SetPointerInternal(v21, 6);
      if ( !a2 )
      {
        v27 = *(_QWORD *)(W32GetUserSessionState(v14) + 21056);
        v28 = *(_DWORD *)(v27 + 4964);
        v29 = W32GetUserSessionState(v27);
        zzzInternalSetCursorPos(*(unsigned int *)(*(_QWORD *)(v29 + 21056) + 4960LL), v28, 2, 0);
      }
    }
  }
  v22 = W32GetUserSessionState(v14);
  GreUnlockSprite(*(_QWORD *)(*(_QWORD *)(v22 + 44480) + 48LL));
  v24 = W32GetUserSessionState(v23);
  GreUnlockPointer(*(_QWORD *)(*(_QWORD *)(v24 + 44480) + 48LL));
  v26 = W32GetUserSessionState(v25);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v26 + 44480) + 48LL));
  zzzEndDeferWinEventNotify();
}
