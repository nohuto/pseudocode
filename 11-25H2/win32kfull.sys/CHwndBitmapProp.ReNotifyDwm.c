/*
 * XREFs of ?ReNotifyDwm@CHwndBitmapProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     DwmAsyncCreateDCompositionVisualBitmapForHwnd
 */

void __fastcall CHwndBitmapProp::ReNotifyDwm(struct tagWND *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rsi
  void *v8; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( CWindowProp::GetProp<CHwndBitmapProp>((__int64)a1, &v9) )
  {
    v2 = v9;
    v3 = *(_QWORD *)(v9 + 24);
    if ( v3 )
    {
      if ( (int)CompositionObject::OpenDwmHandle(v3, (__int64)&v10) >= 0 )
      {
        v6 = *(__int64 **)(v2 + 16);
        v7 = v10;
        if ( v6 )
        {
          v1 = *v6;
        }
        v8 = (void *)ReferenceDwmApiPort(v5, v4);
        DwmAsyncCreateDCompositionVisualBitmapForHwnd(v8, v1, v7);
      }
    }
  }
}
