/*
 * XREFs of ?RecreateRedirectionBitmapIfAdapterChanged@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxNotifyMonitorChanged
 * Callees:
 *     ?GetRenderAdapterLuidForWindow@@YA_NPEAUHWND__@@PEAU_LUID@@@Z
 *     RecreateRedirectionBitmap
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall RecreateRedirectionBitmapIfAdapterChanged(struct tagWND *a1)
{
  __int64 v2; // rcx
  Gre::Base *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // si
  char v8; // bp
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  struct _LUID v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v2 + 27) & 0x20) != 0 && (*(_BYTE *)(v2 + 26) & 0x20) == 0 )
  {
    v3 = *(Gre::Base **)a1;
    v14 = 0LL;
    if ( GetRenderAdapterLuidForWindow(v3, &v14) )
    {
      v4 = *((_QWORD *)a1 + 5);
      v15 = 0LL;
      v5 = ValidateHmonitorNoRip(*(_QWORD *)(v4 + 256));
      if ( (int)DrvGetRenderAdapterLuidFromHDEV(*(_QWORD *)(v5 + 80), (__int64)&v15) >= 0 && v15 != v14 )
      {
        *((_DWORD *)a1 + 95) &= ~0x20000u;
        v6 = WPP_GLOBAL_Control;
        v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v9 = *(_QWORD *)a1;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v7,
            v8,
            *(void **)(UserSessionState + 56744),
            4u,
            7u,
            0xBu,
            (GUID *)&WPP_fd8321b9ed5a390993dfbf6a71a88632_Traceguids,
            v9);
        }
        v11 = W32GetUserSessionState(v6);
        GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 48LL));
        RecreateRedirectionBitmap(a1, 0, 0, 0, 0, 0LL);
        v13 = W32GetUserSessionState(v12);
        GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v13 + 44480) + 48LL));
      }
    }
  }
}
