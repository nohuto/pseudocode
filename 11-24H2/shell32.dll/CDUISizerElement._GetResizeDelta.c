/*
 * XREFs of ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 */

__int64 __fastcall CDUISizerElement::_GetResizeDelta(CDUISizerElement **this, int *a2)
{
  INT v4; // r14d
  int v5; // eax
  HRESULT v6; // ebp
  CDUISizerElement *v7; // rcx
  int v8; // edi
  CDUISizerElement *v9; // rcx
  int *Extent; // rsi
  int v11; // esi
  int v12; // eax
  INT value; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  value = 0;
  if ( (int)CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)this, &value) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  v4 = value;
  if ( value <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = *((_DWORD *)this + 67);
    v6 = 0;
    if ( v5 )
    {
      v7 = this[41];
      v8 = value - v5;
      if ( v7 )
      {
        if ( v8 > 0 )
        {
          value = 0;
          v6 = CDUISizerElement::_ReadSizeFromPropBag(v7, &value);
          if ( v6 >= 0 )
          {
            v9 = this[41];
            v15 = 0LL;
            Extent = (int *)DirectUI::Element::GetExtent(*((_QWORD *)v9 + 38), (__int64)&v15);
            if ( CDUISizerElement::GetSlidesUpAndDown(this[41]) )
            {
              ++Extent;
            }
            v11 = *Extent;
            if ( !v11 )
            {
              v11 = *((_DWORD *)this[41] + 66);
            }
            DirectUI::Value::Release(v15);
            if ( v11 < value )
            {
              v12 = v11 - value + v8;
              v8 = 0;
              if ( v12 >= 0 )
              {
                v8 = v12;
              }
            }
          }
        }
      }
      *a2 = v8 - *((_DWORD *)this + 69);
    }
    *((_DWORD *)this + 69) = 0;
    *((_DWORD *)this + 67) = v4;
  }
  return (unsigned int)v6;
}
