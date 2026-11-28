/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x1800A4DD4
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AB68 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x1800A48EC (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(
        TouchpadGestureInputProvider *this,
        __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v13; // [rsp+40h] [rbp+10h] BYREF
  int v14; // [rsp+48h] [rbp+18h] BYREF
  int v15; // [rsp+4Ch] [rbp+1Ch]

  v3 = *((_QWORD *)this + 3);
  v13 = v3;
  *((_QWORD *)this + 3) = 0LL;
  if ( !v3 )
  {
    v4 = CreateInteractionContext(&v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    v3 = v13;
  }
  if ( v3 )
  {
    v7 = ResetInteractionContext(v3, a2);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v7);
      DestroyInteractionContext(v13);
      return v5;
    }
    v3 = v13;
  }
  v8 = RegisterOutputCallbackInteractionContext(
         v3,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v8);
    DestroyInteractionContext(v13);
    return v5;
  }
  v14 = 1;
  v15 = 7;
  v9 = SetInteractionConfigurationInteractionContext(v13, 1LL, &v14);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v9);
    DestroyInteractionContext(v13);
    return v5;
  }
  v10 = SetPropertyInteractionContext(v13, 3LL);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v10);
    DestroyInteractionContext(v13);
    return v5;
  }
  v11 = SetPropertyInteractionContext(v13, 1LL);
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v11);
    DestroyInteractionContext(v13);
    return v5;
  }
  *((_QWORD *)this + 3) = v13;
  return 0LL;
}
