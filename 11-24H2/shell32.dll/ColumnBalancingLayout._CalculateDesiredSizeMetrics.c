/*
 * XREFs of ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z
 * Callers:
 *     ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     __security_check_cookie
 */

void __fastcall ColumnBalancingLayout::_CalculateDesiredSizeMetrics(
        DirectUI **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        int *a6,
        int *a7)
{
  __int64 v7; // rdi
  __int64 LayoutChildCount; // r15
  __int64 Children; // rbx
  void *v12; // rdx
  int v13; // r13d
  unsigned int i; // ebp
  __int64 ChildFromLayoutIndex; // rax
  _OWORD *Margin; // rbx
  DirectUI *v17; // rax
  DirectUI *v18; // r8
  int v19; // eax
  int v20; // eax
  int v21; // r13d
  int v22; // ebx
  int v23; // ecx
  __int64 v26; // [rsp+38h] [rbp-90h]
  __int64 v27; // [rsp+50h] [rbp-78h]
  _BYTE v28[8]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v29; // [rsp+60h] [rbp-68h] BYREF
  __int64 v30; // [rsp+68h] [rbp-60h] BYREF

  v7 = 0LL;
  *a6 = 0;
  *a7 = 0;
  v30 = 0LL;
  LayoutChildCount = (unsigned int)DirectUI::Layout::GetLayoutChildCount((__int64)this, (__int64)a2);
  Children = DirectUI::Element::GetChildren((__int64)a2, (__int64)&v30);
  v27 = Children;
  DirectUI::HFree(this[4], v12);
  this[4] = (DirectUI *)wil::details::heap_allocator::allocate(28 * LayoutChildCount);
  v13 = 0;
  for ( i = 0; i < (unsigned int)LayoutChildCount; v7 += 28LL )
  {
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, i, Children);
    v29 = 0LL;
    v26 = ChildFromLayoutIndex;
    Margin = (_OWORD *)DirectUI::Element::GetMargin(ChildFromLayoutIndex, (__int64)&v29);
    *(_QWORD *)((char *)this[4] + v7) = *(_QWORD *)DirectUI::Element::_UpdateDesiredSize(
                                                     v26,
                                                     (__int64)v28,
                                                     a3,
                                                     a4,
                                                     (__int64)a5);
    *(_OWORD *)((char *)this[4] + v7 + 8) = *Margin;
    v17 = this[4];
    if ( *(int *)((char *)v17 + v7 + 4) <= 0 )
    {
      *(_DWORD *)((char *)v17 + v7 + 12) = 0;
      *(_DWORD *)((char *)this[4] + v7 + 8) = 0;
      *(_DWORD *)((char *)this[4] + v7 + 20) = 0;
      *(_DWORD *)((char *)this[4] + v7 + 16) = 0;
    }
    v18 = this[4];
    v19 = *((_DWORD *)this + 10);
    if ( v19 <= *(_DWORD *)((char *)v18 + v7) + *(_DWORD *)((char *)v18 + v7 + 8) + *(_DWORD *)((char *)v18 + v7 + 16) )
    {
      v19 = *(_DWORD *)((char *)v18 + v7) + *(_DWORD *)((char *)v18 + v7 + 8) + *(_DWORD *)((char *)v18 + v7 + 16);
    }
    *((_DWORD *)this + 10) = v19;
    v20 = *a6;
    if ( v13 <= *(_DWORD *)((char *)v18 + v7 + 12) )
    {
      v13 = *(_DWORD *)((char *)v18 + v7 + 12);
    }
    v21 = *(_DWORD *)((char *)v18 + v7 + 4) + *(_DWORD *)((char *)v18 + v7 + 20) + v13;
    v22 = v21;
    if ( v20 <= v21 )
    {
      v20 = v21;
    }
    *a6 = v20;
    v13 = *(_DWORD *)((char *)this[4] + v7 + 20);
    *(_DWORD *)((char *)this[4] + v7 + 24) = DirectUI::Element::GetLayoutPos(v26) == 0;
    if ( !*(_DWORD *)((char *)this[4] + v7 + 24) )
    {
      v23 = v22 + *a7;
      *a7 = v23;
      if ( i != (_DWORD)LayoutChildCount - 1 )
      {
        *a7 = v23 - *(_DWORD *)((char *)this[4] + v7 + 20);
      }
    }
    DirectUI::Value::Release(v29);
    Children = v27;
    ++i;
  }
  DirectUI::Value::Release(v30);
}
