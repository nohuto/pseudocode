/*
 * XREFs of ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CopyTileAnimationUtils::InitializeAnimationElements(
        struct tagRECT *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4)
{
  int v8; // edi
  __int64 v9; // rbx
  struct DirectUI::Element *v10; // rdx
  HBITMAP BitmapFromElement; // rax
  __int64 v12; // rdx
  HBITMAP v13; // rsi
  __int64 Graphic; // rbp
  __int64 DisplayNode; // rax
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF

  v8 = -2147467259;
  if ( this )
  {
    v19 = 0LL;
    v9 = *(_QWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v19);
    BitmapFromElement = CopyTileAnimationUtils::CreateBitmapFromElement(this, v10);
    v13 = BitmapFromElement;
    if ( BitmapFromElement )
    {
      LOBYTE(v18) = 0;
      LOBYTE(v17) = 0;
      LOBYTE(v12) = 1;
      Graphic = DirectUI::Value::CreateGraphic((__int64)BitmapFromElement, v12, 255LL, 0LL, v17, v18);
      if ( Graphic )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode((__int64)a2);
        if ( (unsigned int)SetGadgetStyle(DisplayNode, 128LL, 128LL) )
        {
          v8 = DirectUI::Element::SetValue((__int64)a3, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
          if ( v8 >= 0 )
          {
            *(_QWORD *)a4 = v9;
          }
        }
        DirectUI::Value::Release(Graphic);
      }
      else
      {
        DeleteObject(v13);
      }
    }
    CValuePtr::Release((CValuePtr *)&v19);
  }
  return (unsigned int)v8;
}
