/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     DPA_Sort
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialogUI::_ConstrainLocations(CProgressDialogUI *this)
{
  HDC DC; // rbp
  __int64 v3; // rdi
  int v4; // esi
  __int64 i; // r15
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rbx
  struct _DPA *v9; // rcx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  int Width; // esi
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  _DWORD *Padding; // rax
  int v16; // esi
  _DWORD *v17; // rbx
  int v18; // ebx
  __int64 v19; // rbp
  unsigned int v20; // r15d
  __int64 v21; // r12
  int v22; // edx
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-40h] BYREF

  DC = GetDC(0LL);
  DirectUI::DCSurface::DCSurface((__int64)v24, (__int64)DC);
  v3 = 0LL;
  v4 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v6 = *((_QWORD *)this + 45);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( v4 >= v7 )
    {
      break;
    }
    v8 = *(_QWORD *)(i + *(_QWORD *)(v6 + 8));
    DirectUI::Element::RemoveLocalValue(v8, (__int64)DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v8, (__int64)&v23, 0x7FFFLL, 0x7FFFLL, (__int64)v24);
    ++v4;
  }
  ReleaseDC(0LL, DC);
  v9 = (struct _DPA *)*((_QWORD *)this + 45);
  if ( v9 && DPA_Sort(v9, CompareElements, 0LL) )
  {
    v10 = StrToID((__int64)L"locations");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v10);
    Width = DirectUI::Element::GetWidth(Descendent);
    v23 = 0LL;
    v13 = StrToID((__int64)L"content");
    v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
    Padding = (_DWORD *)DirectUI::Element::GetPadding(v14, (__int64)&v23);
    v16 = Width - (*Padding + Padding[2]);
    DirectUI::Value::Release(v23);
    v17 = (_DWORD *)*((_QWORD *)this + 45);
    v18 = v17 ? *v17 : 0;
    v19 = v18;
    if ( v18 > 0 )
    {
      do
      {
        v20 = v16 / v18;
        v21 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8 * v3);
        v22 = *(_DWORD *)DirectUI::Element::GetDesiredSize(v21);
        if ( v22 <= v16 / v18 )
        {
          v16 -= v22;
        }
        else
        {
          DirectUI::Element::SetWidth(v21, v20);
          v16 -= v20;
        }
        --v18;
        ++v3;
      }
      while ( v3 < v19 );
    }
  }
  DirectUI::DCSurface::~DCSurface((__int64)v24);
}
