/*
 * XREFs of ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x1804937E4
 * Callers:
 *     ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801A4200 (-UpdateDesiredSize@ColumnBalancingLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800311C4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::_CalculateDesiredSizeMetrics(
        DirectUI **this,
        struct DirectUI::Element *a2,
        int a3,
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
  DirectUI::Element *ChildFromLayoutIndex; // rax
  const struct tagRECT *Margin; // rbx
  DirectUI *v17; // rax
  DirectUI *v18; // r8
  int v19; // eax
  int v20; // eax
  int v21; // r13d
  int v22; // ebx
  int v23; // ecx
  DirectUI::Element *v26; // [rsp+38h] [rbp-90h]
  __int64 v27; // [rsp+50h] [rbp-78h]
  char v28; // [rsp+58h] [rbp-70h] BYREF
  struct DirectUI::Value *v29; // [rsp+60h] [rbp-68h] BYREF
  DirectUI::Value *v30; // [rsp+68h] [rbp-60h] BYREF

  v7 = 0LL;
  *a6 = 0;
  *a7 = 0;
  v30 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  Children = DirectUI::Element::GetChildren(a2, &v30);
  v27 = Children;
  DirectUI::HFree(this[4], v12);
  this[4] = (DirectUI *)wil::details::heap_allocator::allocate(28 * LayoutChildCount);
  v13 = 0;
  for ( i = 0; i < (unsigned int)LayoutChildCount; v7 += 28LL )
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, i, Children);
    v29 = 0LL;
    v26 = ChildFromLayoutIndex;
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v29);
    *(_QWORD *)((char *)this[4] + v7) = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                                                        v26,
                                                        (unsigned int)&v28,
                                                        a3,
                                                        (struct DirectUI::Surface *)a4);
    *(struct tagRECT *)((char *)this[4] + v7 + 8) = *Margin;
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
      v19 = *(_DWORD *)((char *)v18 + v7) + *(_DWORD *)((char *)v18 + v7 + 8) + *(_DWORD *)((char *)v18 + v7 + 16);
    *((_DWORD *)this + 10) = v19;
    v20 = *a6;
    if ( v13 <= *(_DWORD *)((char *)v18 + v7 + 12) )
      v13 = *(_DWORD *)((char *)v18 + v7 + 12);
    v21 = *(_DWORD *)((char *)v18 + v7 + 4) + *(_DWORD *)((char *)v18 + v7 + 20) + v13;
    v22 = v21;
    if ( v20 <= v21 )
      v20 = v21;
    *a6 = v20;
    v13 = *(_DWORD *)((char *)this[4] + v7 + 20);
    *(_DWORD *)((char *)this[4] + v7 + 24) = DirectUI::Element::GetLayoutPos(v26) == 0;
    if ( !*(_DWORD *)((char *)this[4] + v7 + 24) )
    {
      v23 = v22 + *a7;
      *a7 = v23;
      if ( i != (_DWORD)LayoutChildCount - 1 )
        *a7 = v23 - *(_DWORD *)((char *)this[4] + v7 + 20);
    }
    DirectUI::Value::Release(v29);
    Children = v27;
    ++i;
  }
  DirectUI::Value::Release(v30);
}
