/*
 * XREFs of ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800CFFF0
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800CFE58 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800D0200 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x18014F140 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x18015DF00 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x18057FF60 (-ResizeByDelta@CDUISizerElement@@QEAAJH@Z.c)
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18002FDCC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetReservedSpace@CDUISizerElement@@QEAAHXZ @ 0x1800D0118 (-GetReservedSpace@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x1800D0174 (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1800D01D0 (--1ValueRef@@QEAA@XZ.c)
 */

__int64 __fastcall CDUISizerElement::_ComputeBoundedSize(CDUISizerElement *this, int a2)
{
  IPropertyBag *v3; // rcx
  int ReservedSpace; // r15d
  int MinSize; // eax
  IPropertyBag *v7; // rcx
  int v8; // esi
  DirectUI::Element *v9; // rcx
  int v10; // r14d
  const struct tagSIZE *Extent; // rax
  int v12; // eax
  BOOL value; // [rsp+60h] [rbp+38h] BYREF
  BOOL v15; // [rsp+68h] [rbp+40h] BYREF
  int v16; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v17; // [rsp+78h] [rbp+50h] BYREF

  value = 0;
  v3 = (IPropertyBag *)*((_QWORD *)this + 30);
  if ( v3 )
  {
    PSPropertyBag_ReadBOOL(v3, (LPCWSTR)this + 1208, &value);
    if ( value )
      a2 = 0x7FFFFFFF;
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
    v9 = (DirectUI::Element *)*((_QWORD *)this + 39);
    v10 = 0;
    v17 = 0LL;
    Extent = DirectUI::Element::GetExtent(v9, &v17);
    v16 = -1;
    if ( ReservedSpace != -1
      && (Extent->cx || Extent->cy)
      && (int)CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)this, &v16) >= 0 )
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
      a2 = v8;
    ValueRef::~ValueRef((ValueRef *)&v17);
  }
  return (unsigned int)a2;
}
