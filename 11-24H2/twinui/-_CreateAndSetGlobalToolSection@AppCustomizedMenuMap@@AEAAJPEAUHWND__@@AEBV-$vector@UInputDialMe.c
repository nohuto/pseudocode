/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244C60
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008F248 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802441A0 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D80F4 (--0-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptions@$0.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z @ 0x18014F8AC (--$_Emplace_reallocate@AEBV-$shared_ptr@VMenuSection@@@std@@@-$vector@V-$shared_ptr@VMenuSection.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023EE60 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023EF7C (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@P.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244268 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  char *v5; // rbx
  unsigned int v6; // r14d
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 *v11; // rsi
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  char *v18; // [rsp+30h] [rbp-38h] BYREF
  char *v19; // [rsp+38h] [rbp-30h]
  _BYTE v20[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  char *v23; // [rsp+88h] [rbp+20h]

  v22 = a2;
  v5 = (char *)operator new(0x58uLL);
  v23 = v5;
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<MenuSection>::`vftable';
  *((_DWORD *)v5 + 4) = 0;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_QWORD *)v5 + 5) = 0LL;
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>((RTL_SRWLOCK *)v5 + 6);
  *((_QWORD *)v5 + 9) = 0LL;
  v18 = v5 + 16;
  v19 = v5;
  if ( v5 == (char *)-16LL )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 1351LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)v7);
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
    return v6;
  }
  v9 = MenuSection::SetTools((__int64)(v5 + 16), a3);
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 1352LL;
    goto LABEL_5;
  }
  *((_DWORD *)v5 + 4) = 0;
  try
  {
    *(_DWORD *)(*(_QWORD *)std::map<HWND__ *,unsigned int>::_Try_emplace<HWND__ * const &,>(
                             (_QWORD *)(a1 + 24),
                             (__int64)v20,
                             &v22)
              + 40LL) = 1;
    v11 = (__int64 *)(a1 + 8);
    v12 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
            (__int64 *)(a1 + 8),
            (__int64)v20,
            &v22);
    v13 = *(_QWORD **)(*(_QWORD *)v12 + 48LL);
    if ( v13 == *(_QWORD **)(*(_QWORD *)v12 + 56LL) )
    {
      std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
        (__int64 *)(*(_QWORD *)v12 + 40LL),
        *(_QWORD *)(*(_QWORD *)v12 + 48LL),
        &v18);
      v5 = v19;
    }
    else
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v13,
        &v18);
      *(_QWORD *)(v14 + 48) += 16LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x550,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)v14);
    v11 = (__int64 *)(a1 + 8);
    v5 = v19;
  }
  v15 = *(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                     v11,
                     (__int64)v20,
                     &v22);
  *(_QWORD *)(v15 + 64) = 0LL;
  *(_DWORD *)(v15 + 72) = 0;
  v16 = *(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                     v11,
                     (__int64)v20,
                     &v22);
  *(_QWORD *)(v16 + 76) = 0LL;
  *(_DWORD *)(v16 + 84) = 0;
  if ( v5 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  return 0LL;
}
