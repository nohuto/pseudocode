/*
 * XREFs of ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180038460
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180038130 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180038860 (-EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x180038910 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1800DA5A8 (--1_List_node_remove_op@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::ViewClosed(CompactOverlayPositioner *this, struct IUnknown *a2)
{
  __int64 (*v4)(void); // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  CompactOverlayManager *v8; // rcx
  __int64 (__fastcall *v9)(CompactOverlayManager *__hidden, int); // rax
  _BOOL8 v10; // rdx
  int updated; // eax
  __int64 **v13; // rsi
  __int64 *v14; // rbx
  __int64 *v15; // r15
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 **v18; // rsi
  __int64 *v19; // rbx
  __int64 *v20; // r15
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  char *v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v25; // [rsp+30h] [rbp-20h]
  char *v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v28; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v4 = *(__int64 (**)(void))(*(_QWORD *)this + 112LL);
  if ( (char *)v4 == (char *)CompactOverlayPositioner::EnsureSizePreferenceCleared )
    v5 = CompactOverlayPositioner::EnsureSizePreferenceCleared(this, (struct IApplicationView *)a2);
  else
    v5 = v4();
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1098LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E7,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v6);
    return v6;
  }
  v23 = (char *)this + 96;
  v24 = 0LL;
  v25 = &v24;
  v13 = (__int64 **)*((_QWORD *)this + 12);
  v14 = *v13;
  if ( *v13 != (__int64 *)v13 )
  {
    do
    {
      v15 = (__int64 *)*v14;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v14[2], a2) )
      {
        --*((_QWORD *)v23 + 1);
        v16 = (_QWORD *)*v14;
        *v14 = 0LL;
        v17 = (_QWORD *)v14[1];
        *v17 = v16;
        v16[1] = v17;
        *v25 = (__int64)v14;
        v25 = v14;
      }
      v14 = v15;
    }
    while ( v15 != (__int64 *)v13 );
  }
  std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(&v23);
  v26 = (char *)this + 64;
  v27 = 0LL;
  v28 = &v27;
  v18 = (__int64 **)*((_QWORD *)this + 8);
  v19 = *v18;
  if ( *v18 != (__int64 *)v18 )
  {
    do
    {
      v20 = (__int64 *)*v19;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v19[2], a2) )
      {
        --*((_QWORD *)v26 + 1);
        v21 = (_QWORD *)*v19;
        *v19 = 0LL;
        v22 = (_QWORD *)v19[1];
        *v22 = v21;
        v21[1] = v22;
        *v28 = (__int64)v19;
        v28 = v19;
      }
      v19 = v20;
    }
    while ( v20 != (__int64 *)v18 );
  }
  std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(&v26);
  v8 = (CompactOverlayManager *)*((_QWORD *)this + 4);
  v9 = *(__int64 (__fastcall **)(CompactOverlayManager *__hidden, int))(*(_QWORD *)v8 + 24LL);
  v10 = *((_QWORD *)this + 9) != 0LL;
  if ( v9 == CompactOverlayManager::UpdateCompactOverlayPresence )
    updated = CompactOverlayManager::UpdateCompactOverlayPresence(v8, v10);
  else
    updated = v9(v8, v10);
  v6 = updated;
  if ( updated < 0 )
  {
    v7 = 1109LL;
    goto LABEL_9;
  }
  return 0LL;
}
