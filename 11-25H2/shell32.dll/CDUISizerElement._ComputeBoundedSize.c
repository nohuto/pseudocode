/*
 * XREFs of ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z
 * Callees:
 *     ??1ValueRef@@QEAA@XZ
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ
 *     ?GetReservedSpace@CDUISizerElement@@QEAAHXZ
 */

__int64 __fastcall CDUISizerElement::_ComputeBoundedSize(CDUISizerElement *this, int a2)
{
  IPropertyBag *v3; // rcx
  int ReservedSpace; // r15d
  int MinSize; // eax
  IPropertyBag *v7; // rcx
  int v8; // esi
  __int64 v9; // rcx
  int v10; // r14d
  _DWORD *Extent; // rax
  int v12; // eax
  BOOL value; // [rsp+60h] [rbp+38h] BYREF
  BOOL v15; // [rsp+68h] [rbp+40h] BYREF
  int v16; // [rsp+70h] [rbp+48h] BYREF
  __int64 v17; // [rsp+78h] [rbp+50h] BYREF

  value = 0;
  v3 = (IPropertyBag *)*((_QWORD *)this + 30);
  if ( v3 )
  {
    PSPropertyBag_ReadBOOL(v3, (LPCWSTR)this + 1208, &value);
    if ( value )
    {
      a2 = 0x7FFFFFFF;
    }
  }
  ReservedSpace = CDUISizerElement::GetReservedSpace(this);
  MinSize = CDUISizerElement::GetMinSize(this);
  v7 = (IPropertyBag *)*((_QWORD *)this + 30);
  v8 = MinSize;
  v15 = 0;
  if ( v7 && (v15 = 1, PSPropertyBag_ReadBOOL(v7, (LPCWSTR)this + 688, &v15) >= 0) && !v15 )
  {
    return 0;
  }
  else
  {
    v9 = *((_QWORD *)this + 39);
    v10 = 0;
    v17 = 0LL;
    Extent = (_DWORD *)DirectUI::Element::GetExtent(v9, (__int64)&v17);
    v16 = -1;
    if ( ReservedSpace != -1
      && (*Extent || Extent[1])
      && (int)CDUISizerElement::_GetLogicalContainerSize(this, &v16) >= 0 )
    {
      v12 = v16 - ReservedSpace;
      if ( v16 - ReservedSpace < 0 || v12 < v8 )
      {
        a2 = 0;
        v10 = 1;
      }
      else if ( a2 >= v12 )
      {
        a2 = v16 - ReservedSpace;
      }
    }
    if ( v8 != -1 && !v10 && v8 > a2 )
    {
      a2 = v8;
    }
    ValueRef::~ValueRef((ValueRef *)&v17);
  }
  return (unsigned int)a2;
}
