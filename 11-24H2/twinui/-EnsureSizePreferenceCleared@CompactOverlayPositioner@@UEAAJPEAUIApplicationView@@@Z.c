/*
 * XREFs of ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180038850
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180037F58 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180038450 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1800DA658 (--1_List_node_remove_op@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::EnsureSizePreferenceCleared(
        CompactOverlayPositioner *this,
        struct IUnknown *a2)
{
  __int64 **v3; // rsi
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  char *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-18h]

  v9 = (char *)this + 80;
  v10 = 0LL;
  v11 = &v10;
  v3 = (__int64 **)*((_QWORD *)this + 10);
  v4 = *v3;
  if ( *v3 != (__int64 *)v3 )
  {
    do
    {
      v5 = (__int64 *)*v4;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v4[2], a2) )
      {
        --*((_QWORD *)v9 + 1);
        v6 = (_QWORD *)*v4;
        *v4 = 0LL;
        v7 = (_QWORD *)v4[1];
        *v7 = v6;
        v6[1] = v7;
        *v11 = (__int64)v4;
        v11 = v4;
      }
      v4 = v5;
    }
    while ( v5 != (__int64 *)v3 );
  }
  std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(&v9);
  return 0LL;
}
