/*
 * XREFs of InvalidateGDIWindows
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     InvalidateGDIWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 * Callees:
 *     _GetProp
 *     CalcVisRgn
 *     GreSetClientRgn
 *     InvalidateGDIWindows
 */

void __fastcall InvalidateGDIWindows(struct tagWND *a1)
{
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  struct EWNDOBJ *v4; // rdi
  int v5; // r9d
  struct tagWND *i; // rbx
  HRGN v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42542), 1u);
    v4 = (struct EWNDOBJ *)Prop;
    if ( Prop )
    {
      v7 = 0LL;
      if ( (*(_DWORD *)(Prop + 184) & 0x20) != 0 )
      {
        v5 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 1;
      }
      else
      {
        v5 = 24;
      }
      CalcVisRgn(&v7, (__int64)a1, a1, v5);
      GreSetClientRgn(v4, (__int64)v7, (unsigned int *)(*((_QWORD *)a1 + 5) + 104LL));
    }
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      InvalidateGDIWindows(i);
    }
  }
}
