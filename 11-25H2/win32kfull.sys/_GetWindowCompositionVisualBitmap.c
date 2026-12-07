/*
 * XREFs of ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 * Callers:
 *     ?GetWindowCompositionVisualBitmap@@YAJPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 * Callees:
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     ?Initialize@CHwndBitmapProp@@QEAAJXZ
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall _GetWindowCompositionVisualBitmap(struct tagWND *a1, struct CompositionObject **a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  int v6; // edi
  __int64 *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( CWindowProp::GetProp<CHwndBitmapProp>((__int64)a1, (__int64 *)&v8) )
  {
    v5 = v8;
  }
  else
  {
    v4 = (__int64 *)Win32AllocPoolZInit(32LL, 1651012437LL);
    v5 = v4;
    if ( !v4 )
    {
      return (unsigned int)-1073741801;
    }
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    *v4 = (__int64)&CHwndBitmapProp::`vftable';
    if ( !(unsigned int)CWindowProp::SetProp((CWindowProp *)v4, (__int64)a1) )
    {
      (*(void (__fastcall **)(__int64 *))*v5)(v5);
      return (unsigned int)-1073741801;
    }
    v6 = CHwndBitmapProp::Initialize((CHwndBitmapProp *)v5);
    if ( v6 < 0 )
    {
      CWindowProp::RemoveAndDeleteProp((CWindowProp *)v5);
      return (unsigned int)v6;
    }
  }
  v6 = CompositionObject::AddRef(v5[3]);
  if ( v6 >= 0 )
  {
    *a2 = (struct CompositionObject *)v5[3];
  }
  return (unsigned int)v6;
}
