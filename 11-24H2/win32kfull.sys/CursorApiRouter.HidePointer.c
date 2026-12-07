/*
 * XREFs of ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 *     _anonymous_namespace_::xxxSwitchCursors
 *     EditionShowSystemCursor
 *     PowerOffGdi
 *     PowerOnGdi
 *     SetPointerMetaVisibility
 *     TransitionCursorSuppressionState
 * Callees:
 *     ?HidePointer@Api@Cursor@InputTraceLogging@@SAX_N00@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     GreHidePointer
 *     GreUpdatePointerState
 */

bool __fastcall CursorApiRouter::HidePointer(CursorApiRouter *this, unsigned __int8 a2)
{
  unsigned int v2; // ebp
  __int64 HDEV; // rax
  char v5; // si
  int v6; // r14d
  int updated; // eax
  __int64 v8; // rdx

  v2 = a2;
  HDEV = UserGetHDEV();
  if ( !HDEV )
  {
    return HDEV;
  }
  v5 = 0;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  v6 = *((_DWORD *)this + 10);
  if ( v6 == 1 )
  {
    updated = GreUpdatePointerState(v2);
LABEL_6:
    v5 = updated != 0;
    if ( updated )
    {
      *((_BYTE *)this + 16) = v2;
    }
    goto LABEL_8;
  }
  if ( *((_DWORD *)this + 10) == 2 )
  {
    updated = GreHidePointer((Gre::Base *)v2);
    goto LABEL_6;
  }
LABEL_8:
  W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
  InputTraceLogging::Cursor::Api::HidePointer(v2, v5, *((_BYTE *)this + 16));
  if ( v5 && v6 == 1 )
  {
    CursorApiRouter::UpdateDwmCursorDesktopVisibility(this, v8);
  }
  LOBYTE(HDEV) = 1;
  return HDEV;
}
