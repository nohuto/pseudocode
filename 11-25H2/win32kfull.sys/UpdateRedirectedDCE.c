/*
 * XREFs of UpdateRedirectedDCE
 * Callers:
 *     ChangeRedirectionParentInDCEs
 *     RedirectDCEs
 *     UnredirectDCEs
 * Callees:
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GreHintDCWnd
 *     GreSelectRedirectionBitmap
 *     RevalidateDCE
 */

void __fastcall UpdateRedirectedDCE(tagDCE *this, int a2)
{
  __int64 RedirectionBitmap; // rsi
  __int64 StyleWindow; // rax
  struct tagWND *v6; // rdi
  int v7; // eax
  int v8; // esi
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  struct tagWND *v15; // rdx

  RedirectionBitmap = 0LL;
  StyleWindow = GetStyleWindow(*((_QWORD *)this + 10), 2848);
  v6 = (struct tagWND *)StyleWindow;
  if ( StyleWindow )
  {
    RedirectionBitmap = GetRedirectionBitmap(StyleWindow);
  }
  v7 = GreSelectRedirectionBitmap(*((Gre::Base **)this + 2), RedirectionBitmap);
  v8 = 1;
  if ( !v7 )
  {
    GreSelectVisRgn(*((_QWORD *)this + 2), 0LL, 1LL);
  }
  v9 = *((_DWORD *)this + 12);
  v10 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    v11 = v9 | 0x4000;
    v12 = 5LL;
  }
  else
  {
    v11 = v9 & 0xFFFFBFFF;
    v12 = 6LL;
  }
  *((_DWORD *)this + 12) = v11;
  GreGetBounds(v10, 0LL, v12);
  if ( *((struct tagWND **)this + 12) == v6 )
  {
    v8 = a2;
    if ( !v6 )
    {
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  tagDCE::SetPwndRedirect(this, v6);
  GreHintDCWnd(*((Gre::Base **)this + 2), **((_QWORD **)this + 10), 0LL, 0, 0);
  if ( v6 )
  {
    v13 = *((_QWORD *)v6 + 5);
    if ( (*(_BYTE *)(v13 + 26) & 8) != 0 )
    {
      v14 = *(_WORD *)(v13 + 42) & 0x2FFF;
      LOBYTE(v13) = ~*(_BYTE *)(v13 + 27);
      GreHintDCWnd(
        *((Gre::Base **)this + 2),
        **((_QWORD **)this + 10),
        *(_QWORD *)v6,
        ((unsigned int)v13 >> 1) & 1,
        v14 == 669);
    }
LABEL_12:
    v15 = (struct tagWND *)*((_QWORD *)this + 10);
    if ( v15 == v6 )
    {
      tagDCE::SetPwndClip(this, v15);
    }
LABEL_14:
    if ( !v8 )
    {
      return;
    }
  }
  RevalidateDCE((__int64)this);
}
