/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x180386FEC
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803878BC (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x18011A424 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
  DirectUI::Element *v8; // rbx
  struct _DPA *v9; // rcx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  int Width; // esi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  const struct tagRECT *Padding; // rax
  int v16; // esi
  _DWORD *v17; // rbx
  int v18; // ebx
  __int64 v19; // rbp
  int v20; // r15d
  DirectUI::Element *v21; // r12
  LONG cx; // edx
  struct DirectUI::Value *v23; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-40h] BYREF

  DC = GetDC(0LL);
  DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v24, DC);
  v3 = 0LL;
  v4 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v6 = *((_QWORD *)this + 45);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( v4 >= v7 )
      break;
    v8 = *(DirectUI::Element **)(i + *(_QWORD *)(v6 + 8));
    DirectUI::Element::RemoveLocalValue(
      v8,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v8, (unsigned int)&v23, 0x7FFF, (struct DirectUI::Surface *)0x7FFF);
    ++v4;
  }
  ReleaseDC(0LL, DC);
  v9 = (struct _DPA *)*((_QWORD *)this + 45);
  if ( v9 && DPA_Sort(v9, (PFNDACOMPARE)CompareElements, 0LL) )
  {
    v10 = StrToID(L"locations");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    Width = DirectUI::Element::GetWidth(Descendent);
    v23 = 0LL;
    v13 = StrToID(L"content");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    Padding = DirectUI::Element::GetPadding(v14, &v23);
    v16 = Width - (Padding->left + Padding->right);
    DirectUI::Value::Release(v23);
    v17 = (_DWORD *)*((_QWORD *)this + 45);
    v18 = v17 ? *v17 : 0;
    v19 = v18;
    if ( v18 > 0 )
    {
      do
      {
        v20 = v16 / v18;
        v21 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8 * v3);
        cx = DirectUI::Element::GetDesiredSize(v21)->cx;
        if ( cx <= v16 / v18 )
        {
          v16 -= cx;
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
  DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v24);
}
