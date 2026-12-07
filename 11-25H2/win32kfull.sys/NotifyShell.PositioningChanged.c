/*
 * XREFs of ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     _anonymous_namespace_::WindowSizingUpdate
 */

void __fastcall NotifyShell::PositioningChanged(NotifyShell *this, struct tagWND *a2, const struct tagCVR *a3)
{
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int8 v7; // r10
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx

  if ( (*((_DWORD *)a2 + 8) & 0x80u) != 0 )
  {
    NotifyShell::CuratedWindowHidden((__int64)this, (__int64)a2);
  }
  v5 = *((_DWORD *)a2 + 8);
  if ( (v5 & 0x1000C0) == 0 && (v5 & 3) != 3 )
  {
    v6 = *((_QWORD *)this + 5);
    if ( (*(_BYTE *)(v6 + 31) & 0x10) != 0 )
    {
      v7 = *(_BYTE *)(v6 + 233);
      v8 = (v7 >> 4) & 2 | 1;
      if ( (v7 & 0x40) == 0 )
      {
        v8 = (v7 >> 4) & 2;
      }
      v9 = v8 | 1;
      if ( (v7 & 0x80u) == 0 )
      {
        v9 = v8;
      }
      if ( !v9 )
      {
        if ( ShellWindowManagement::WindowSubjectToBehavior((__int64)this, 16LL, 0, 1) )
        {
          NotifyShell::TrackedWindowPosChanged(this, 0LL);
        }
        if ( IsShellParticipatesInSizing(this, v10) )
        {
          anonymous_namespace_::WindowSizingUpdate(this);
        }
      }
    }
  }
}
