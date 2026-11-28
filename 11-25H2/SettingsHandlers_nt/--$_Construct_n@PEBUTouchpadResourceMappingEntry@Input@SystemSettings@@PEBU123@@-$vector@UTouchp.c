/*
 * XREFs of ??$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1@Z @ 0x18021EA80
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18021F40C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180043484 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x1800981CC (--1-$_Tidy_guard@V-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTou.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

void __fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct_n<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  size_t size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  size_t v11; // rbx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    size_of = std::_Get_size_of_n<16>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    a1[1] = v9;
    v10 = v9;
    a1[2] = &v9[2 * a2];
    v11 = *a4 - (_QWORD)*a3;
    memmove_0(v9, *a3, v11);
    v12 = 0LL;
    a1[1] = (char *)v10 + (v11 & 0xFFFFFFFFFFFFFFF0uLL);
    std::_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>::~_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>(&v12);
  }
}
