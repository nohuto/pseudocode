/*
 * XREFs of ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall CShellItemThumbnailElement::_SetImage(
        CShellItemThumbnailElement *this,
        __int64 a2,
        enum WTS_ALPHATYPE a3)
{
  __int64 v4; // rdx
  __int64 Graphic; // rax
  __int64 v7; // rbx
  const struct DirectUI::PropertyInfo *v8; // rax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h]
  __int64 v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v12) = 0;
  v4 = 7LL;
  LOBYTE(v11) = 0;
  if ( a3 != WTSAT_ARGB )
  {
    v4 = 5LL;
  }
  Graphic = DirectUI::Value::CreateGraphic(a2, v4, 0xFFFFFFFFLL, 0LL, v11, v12);
  v13 = 0LL;
  v7 = Graphic;
  CValuePtr::Release((CValuePtr *)&v13);
  v13 = v7;
  if ( v7 )
  {
    v8 = DirectUI::Element::BackgroundProp();
    v9 = DirectUI::Element::SetValue((__int64)this, (__int64)v8, 1LL, v7);
  }
  else
  {
    v9 = -2147467259;
  }
  CValuePtr::Release((CValuePtr *)&v13);
  return v9;
}
