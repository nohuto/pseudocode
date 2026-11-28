/*
 * XREFs of ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x1800D3EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFFC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9D8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x1800DA638 (--$_Destroy_range@V-$allocator@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UViewInfoAuto@@@1@QEAV21@$$QEAV21@@Z @ 0x1802642E4 (--$_Emplace_reallocate@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@1@V21@@Z @ 0x180264714 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$shared_ptr@UViewI.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x18026CD18 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x18026D4C0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnIdleStateChanged(ModalWindowExperienceManager *this, int a2)
{
  _QWORD *v4; // r14
  _RTL_CRITICAL_SECTION *v5; // rdi
  const char *v6; // r9
  _QWORD *v7; // rsi
  _QWORD *i; // rbx
  _QWORD *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *j; // rdi
  unsigned __int64 *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rcx
  ModalExperienceManagerTelemetry *v16; // rcx
  int v17; // eax
  __int64 result; // rax
  struct ViewInfo *v19; // [rsp+20h] [rbp-58h] BYREF
  std::_Ref_count_base *v20; // [rsp+28h] [rbp-50h]
  __int128 v21; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v24; // [rsp+90h] [rbp+18h] BYREF

  v21 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  try
  {
    *((_BYTE *)this + 360) = a2 != 0;
    v7 = (_QWORD *)*((_QWORD *)&v21 + 1);
    if ( a2 )
    {
      i = (_QWORD *)*((_QWORD *)this + 30);
LABEL_4:
      for ( i = (_QWORD *)*i;
            i != *((_QWORD **)this + 30);
            i = *(_QWORD **)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,0>(
                              (char *)this + 232,
                              &v24,
                              i) )
      {
        v9 = i + 3;
        v10 = i[3];
        if ( !*(_QWORD *)v10 || !*(_BYTE *)(v10 + 92) )
          goto LABEL_4;
        if ( v7 == v4 )
        {
          std::vector<std::shared_ptr<ViewInfoAuto>>::_Emplace_reallocate<std::shared_ptr<ViewInfoAuto>>(&v21, v7);
          v4 = v22;
          v7 = (_QWORD *)*((_QWORD *)&v21 + 1);
        }
        else
        {
          *v7 = 0LL;
          v7[1] = 0LL;
          *v7 = *v9;
          v7[1] = i[4];
          *v9 = 0LL;
          i[4] = 0LL;
          v7 += 2;
          *((_QWORD *)&v21 + 1) = v7;
        }
      }
    }
    if ( v5 )
      LeaveCriticalSection(v5);
    v11 = v21;
    for ( j = (_QWORD *)v21; j != v7; j += 2 )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v19,
        j);
      v13 = (unsigned __int64 *)v19;
      if ( ModalExperienceManagerTelemetry::IsEnabled(v14) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v15,
          (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v16, L"Dismissing view due to idle", v13[4]);
      }
      v17 = ModalWindowExperienceManager::_DismissView(
              (ModalWindowExperienceManager *)((char *)this - 152),
              (struct ViewInfo *)v13);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x508,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
    }
    if ( v11 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(v11, v7);
      std::_Deallocate<16,0>(v11, ((unsigned __int64)v4 - v11) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x50D,
                           (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v6);
  }
  return result;
}
