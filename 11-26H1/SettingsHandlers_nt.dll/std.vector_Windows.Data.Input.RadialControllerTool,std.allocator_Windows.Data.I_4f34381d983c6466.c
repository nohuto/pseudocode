/*
 * XREFs of ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z
 *     ??1_Reallocation_guard@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
Windows::Data::Input::RadialControllerTool *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
        __int64 *a1,
        _DWORD *a2,
        void **a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  Windows::Data::Input::RadialControllerTool *v12; // rdi
  Windows::Data::Input::RadialControllerTool *v13; // r14
  _DWORD *v14; // rdx
  Windows::Data::Input::RadialControllerTool *v15; // r8
  __int64 v16; // rcx
  __int64 *v18; // [rsp+20h] [rbp-58h] BYREF
  Windows::Data::Input::RadialControllerTool *v19; // [rsp+28h] [rbp-50h]
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  Windows::Data::Input::RadialControllerTool *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v6 = ((__int64)a2 - *a1) / 144;
  v7 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x1C71C71C71C71C7LL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x1C71C71C71C71C7LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x1C71C71C71C71C7LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x1C71C71C71C71C7LL;
  }
  v12 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits>(144 * v11);
  v13 = (Windows::Data::Input::RadialControllerTool *)((char *)v12 + 144 * v6);
  v18 = a1;
  v19 = v12;
  v20 = v11;
  v22 = (char *)v13 + 144;
  Windows::Data::Input::RadialControllerTool::RadialControllerTool(v13, a3);
  v21 = v13;
  v14 = (_DWORD *)a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v16, a2, v12);
    v21 = v12;
    v15 = (Windows::Data::Input::RadialControllerTool *)((char *)v13 + 144);
    v14 = (_DWORD *)a1[1];
    v16 = (__int64)a2;
  }
  std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v16, v14, v15);
  v19 = 0LL;
  std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array((__int64)a1, (__int64)v12, v8, v11);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocation_guard::~_Reallocation_guard((__int64)&v18);
  return v13;
}
