/*
 * XREFs of ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z
 * Callers:
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementBitmap(__int64 a1, __int64 a2, char a3, unsigned int a4, __int64 a5, char a6)
{
  void *v6; // rbx
  __int64 Graphic; // rax
  __int64 v9; // rsi
  unsigned int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+28h] [rbp-10h]

  v6 = (void *)a2;
  if ( a2 )
  {
    LOBYTE(v13) = a6;
    LOBYTE(a2) = a3;
    LOBYTE(v12) = 0;
    Graphic = DirectUI::Value::CreateGraphic((__int64)v6, a2, a4, 0LL, v12, v13);
    v9 = Graphic;
    if ( Graphic )
    {
      v10 = DirectUI::Element::SetValue(a1, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
      DirectUI::Value::Release(v9);
    }
    else
    {
      DeleteObject(v6);
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::RemoveLocalValue(a1, (__int64)DirectUI::Element::ContentProp);
  }
  return v10;
}
