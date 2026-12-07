/*
 * XREFs of ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     _GetProp
 *     GreAccNotifyWindow
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetRedirectionBitmap(void **a1, Gre::Base *a2, int a3)
{
  unsigned int v6; // ebx
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  Gre::Base **Prop; // rdi
  Gre::Base *v10; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void *v15; // rdi

  v6 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  Prop = (Gre::Base **)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  if ( !Prop && !a3 )
  {
    Prop = (Gre::Base **)Win32AllocPoolZInit(48LL, 1919185493LL);
    if ( Prop )
    {
      v12 = W32GetUserSessionState(v8);
      if ( !(unsigned int)InternalSetProp((__int64)a1, *(unsigned __int16 *)(v12 + 42558), (__int64)Prop, 1u) )
      {
        Win32FreePool(Prop);
        Prop = 0LL;
      }
    }
  }
  if ( a2 )
  {
    if ( !Prop )
    {
      return v6;
    }
    DeleteMaybeSpecialRgn((__int64)Prop[5]);
    Prop[5] = 0LL;
    *((_OWORD *)Prop + 1) = 0LL;
    if ( *Prop != a2 )
    {
      GreAccNotifyWindow(*Prop, 0LL);
      GreAccNotifyWindow(a2, *a1);
      *Prop = a2;
    }
  }
  else if ( a3 )
  {
    v13 = W32GetUserSessionState(v8);
    v14 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v13 + 42558), 1u);
    v15 = (void *)v14;
    if ( v14 )
    {
      v10 = *(Gre::Base **)v14;
      DeleteMaybeSpecialRgn(*(_QWORD *)(v14 + 40));
      Win32FreePool(v15);
LABEL_6:
      if ( v10 )
      {
        GreAccNotifyWindow(v10, 0LL);
      }
    }
  }
  else if ( Prop )
  {
    v10 = *Prop;
    *Prop = 0LL;
    *((_OWORD *)Prop + 1) = 0LL;
    DeleteMaybeSpecialRgn((__int64)Prop[5]);
    Prop[5] = 0LL;
    goto LABEL_6;
  }
  return 1;
}
