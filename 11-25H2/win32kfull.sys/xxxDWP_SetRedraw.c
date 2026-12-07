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

void __fastcall xxxDWP_SetRedraw(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = *((_QWORD *)a1 + 5);
  if ( (_DWORD)a2 )
  {
    if ( (*(_BYTE *)(v2 + 31) & 0x10) == 0 )
    {
      SetRedrawProp((__int64)a1, 0);
      SetVisible((__int64)a1, 1u);
      v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 44480);
      if ( *(_QWORD *)(v7 + 40) )
      {
        SpbCheckPwnd(a1, v7);
      }
      zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
      SetOrClrWF(1, a1, 0x108u, 1);
    }
  }
  else if ( (*(_BYTE *)(v2 + 31) & 0x10) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480) + 40LL) )
    {
      SpbCheckPwnd(a1, v4);
    }
    SetRedrawProp((__int64)a1, 1);
    SetVisible((__int64)a1, 2u);
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
  }
}
