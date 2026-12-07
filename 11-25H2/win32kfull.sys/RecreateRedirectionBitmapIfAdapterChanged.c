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
  __int64 v6; // rdx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // si
  char v9; // bp
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  struct _LUID v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v2 + 27) & 0x20) != 0 && (*(_BYTE *)(v2 + 26) & 0x20) == 0 )
  {
    v3 = *(Gre::Base **)a1;
    v16 = 0LL;
    if ( GetRenderAdapterLuidForWindow(v3, &v16) )
    {
      v4 = *((_QWORD *)a1 + 5);
      v17 = 0LL;
      v5 = ValidateHmonitorNoRip(*(_QWORD *)(v4 + 256));
      if ( (int)DrvGetRenderAdapterLuidFromHDEV(*(_QWORD *)(v5 + 80), (__int64)&v17) >= 0 && v17 != v16 )
      {
        *((_DWORD *)a1 + 95) &= ~0x20000u;
        v7 = WPP_GLOBAL_Control;
        v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v10 = *(_QWORD *)a1;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v8,
            v9,
            *(void **)(UserSessionState + 56744),
            4u,
            7u,
            0xBu,
            (GUID *)&WPP_7dd6a36855b23e6d2adce4af4b853074_Traceguids,
            v10);
        }
        v12 = W32GetUserSessionState(v7, v6);
        GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v12 + 44480) + 48LL));
        RecreateRedirectionBitmap(a1, 0, 0, 0, 0, 0LL);
        v15 = W32GetUserSessionState(v14, v13);
        GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v15 + 44480) + 48LL));
      }
    }
  }
}
