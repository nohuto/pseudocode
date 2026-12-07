/*
 * XREFs of ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     SetOrClrWF
 *     SetRedrawProp
 *     SpbCheckPwnd
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

void __fastcall xxxDWP_SetRedraw(struct tagWND *a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx

  v2 = *((_QWORD *)a1 + 5);
  if ( a2 )
  {
    if ( (*(_BYTE *)(v2 + 31) & 0x10) == 0 )
    {
      SetRedrawProp((__int64)a1, 0);
      SetVisible((__int64)a1, 1u);
      if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4) + 44480) + 40LL) )
      {
        SpbCheckPwnd(a1);
      }
      zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
      SetOrClrWF(1, a1, 0x108u, 1);
    }
  }
  else if ( (*(_BYTE *)(v2 + 31) & 0x10) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 44480) + 40LL) )
    {
      SpbCheckPwnd(a1);
    }
    SetRedrawProp((__int64)a1, 1);
    SetVisible((__int64)a1, 2u);
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
  }
}
