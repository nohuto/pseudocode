/*
 * XREFs of ?Initialize@CHwndBitmapProp@@QEAAJXZ
 * Callers:
 *     ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 * Callees:
 *     DwmAsyncCreateDCompositionVisualBitmapForHwnd
 */

__int64 __fastcall CHwndBitmapProp::Initialize(CHwndBitmapProp *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rbx
  int SharedSystemVisualBitmapObject; // edi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rsi
  void *v10; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 24);
  v2 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    KeBugCheck(0xC0000001);
  }
  SharedSystemVisualBitmapObject = CreateSharedSystemVisualBitmapObject((__int64)this + 24);
  if ( SharedSystemVisualBitmapObject >= 0 )
  {
    v5 = *v1;
    v12 = 0LL;
    SharedSystemVisualBitmapObject = CompositionObject::OpenDwmHandle(v5, (__int64)&v12);
    if ( SharedSystemVisualBitmapObject >= 0 )
    {
      v8 = (__int64 *)*((_QWORD *)this + 2);
      v9 = v12;
      if ( v8 )
      {
        v2 = *v8;
      }
      v10 = (void *)ReferenceDwmApiPort(v7, v6);
      DwmAsyncCreateDCompositionVisualBitmapForHwnd(v10, v2, v9);
    }
  }
  return (unsigned int)SharedSystemVisualBitmapObject;
}
