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
  __int64 v8; // rdx
  __int64 v9; // rcx
  Gre::Base **Prop; // rdi
  Gre::Base *v11; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  void *v16; // rdi

  v6 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  Prop = (Gre::Base **)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  if ( !Prop && !a3 )
  {
    Prop = (Gre::Base **)Win32AllocPoolZInit(48LL, 1919185493LL);
    if ( Prop )
    {
      v13 = W32GetUserSessionState(v9, v8);
      if ( !(unsigned int)InternalSetProp((__int64)a1, *(unsigned __int16 *)(v13 + 42558), (__int64)Prop, 1u) )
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
    v14 = W32GetUserSessionState(v9, v8);
    v15 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v14 + 42558), 1u);
    v16 = (void *)v15;
    if ( v15 )
    {
      v11 = *(Gre::Base **)v15;
      DeleteMaybeSpecialRgn(*(_QWORD *)(v15 + 40));
      Win32FreePool(v16);
LABEL_6:
      if ( v11 )
      {
        GreAccNotifyWindow(v11, 0LL);
      }
    }
  }
  else if ( Prop )
  {
    v11 = *Prop;
    *Prop = 0LL;
    *((_OWORD *)Prop + 1) = 0LL;
    DeleteMaybeSpecialRgn((__int64)Prop[5]);
    Prop[5] = 0LL;
    goto LABEL_6;
  }
  return 1;
}
