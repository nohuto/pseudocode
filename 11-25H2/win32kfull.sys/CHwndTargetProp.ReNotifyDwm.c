/*
 * XREFs of ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     DwmAsyncCreateDCompositionHwndTarget
 */

void __fastcall CHwndTargetProp::ReNotifyDwm(struct tagWND *a1)
{
  __int64 v2; // rbp
  int i; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rsi
  void *v9; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( CWindowProp::GetProp<CHwndTargetProp>((__int64)a1, &v10) )
  {
    v11 = 0LL;
    v2 = v10;
    for ( i = 0; (unsigned int)i < 3; ++i )
    {
      v4 = *(_QWORD *)(v2 + 16LL * i + 24);
      if ( v4 && (int)CompositionObject::OpenDwmHandle(v4, (__int64)&v11) >= 0 )
      {
        v7 = v11;
        if ( a1 )
        {
          v8 = *(_QWORD *)a1;
        }
        else
        {
          v8 = 0LL;
        }
        v9 = (void *)ReferenceDwmApiPort(v6, v5);
        DwmAsyncCreateDCompositionHwndTarget(v9, v8, i, v7);
      }
    }
  }
}
