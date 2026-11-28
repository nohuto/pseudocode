/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180037F58
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18017AC50 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180038850 (-EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x180038900 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1800DA658 (--1_List_node_remove_op@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2)
{
  CompactOverlayPositioner *v4; // rcx
  __int64 (*v5)(void); // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  CompactOverlayManager *v9; // rcx
  __int64 (__fastcall *v10)(CompactOverlayManager *__hidden, int); // rax
  _BOOL8 v11; // rdx
  int updated; // eax
  __int64 **v14; // rsi
  __int64 *v15; // rbx
  __int64 *v16; // r14
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 **v19; // rsi
  __int64 *v20; // rbx
  __int64 *v21; // r14
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  char *v24; // [rsp+20h] [rbp-20h] BYREF
  __int64 v25; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v26; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v4 = (CompactOverlayPositioner *)((char *)this + 88);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 112LL);
  if ( (char *)v5 == (char *)CompactOverlayPositioner::EnsureSizePreferenceCleared )
    v6 = CompactOverlayPositioner::EnsureSizePreferenceCleared(v4, a2);
  else
    v6 = v5();
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1098LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v7);
    return v7;
  }
  v24 = (char *)this + 184;
  v25 = 0LL;
  v26 = &v25;
  v14 = (__int64 **)*((_QWORD *)this + 23);
  v15 = *v14;
  if ( *v14 != (__int64 *)v14 )
  {
    do
    {
      v16 = (__int64 *)*v15;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v15[2], (struct IUnknown *)a2) )
      {
        --*((_QWORD *)v24 + 1);
        v17 = (_QWORD *)*v15;
        *v15 = 0LL;
        v18 = (_QWORD *)v15[1];
        *v18 = v17;
        v17[1] = v18;
        *v26 = (__int64)v15;
        v26 = v15;
      }
      v15 = v16;
    }
    while ( v16 != (__int64 *)v14 );
  }
  std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(&v24);
  v24 = (char *)this + 152;
  v25 = 0LL;
  v26 = &v25;
  v19 = (__int64 **)*((_QWORD *)this + 19);
  v20 = *v19;
  if ( *v19 != (__int64 *)v19 )
  {
    do
    {
      v21 = (__int64 *)*v20;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v20[2], (struct IUnknown *)a2) )
      {
        --*((_QWORD *)v24 + 1);
        v22 = (_QWORD *)*v20;
        *v20 = 0LL;
        v23 = (_QWORD *)v20[1];
        *v23 = v22;
        v22[1] = v23;
        *v26 = (__int64)v20;
        v26 = v20;
      }
      v20 = v21;
    }
    while ( v21 != (__int64 *)v19 );
  }
  std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(&v24);
  v9 = (CompactOverlayManager *)*((_QWORD *)this + 15);
  v10 = *(__int64 (__fastcall **)(CompactOverlayManager *__hidden, int))(*(_QWORD *)v9 + 24LL);
  v11 = *((_QWORD *)this + 20) != 0LL;
  if ( v10 == CompactOverlayManager::UpdateCompactOverlayPresence )
    updated = CompactOverlayManager::UpdateCompactOverlayPresence(v9, v11);
  else
    updated = v10(v9, v11);
  v7 = updated;
  if ( updated < 0 )
  {
    v8 = 1109LL;
    goto LABEL_9;
  }
  return 0LL;
}
