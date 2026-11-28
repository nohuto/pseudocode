/*
 * XREFs of ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x18020B030
 * Callers:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180206628 (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@URadialControllerTool@Input@Data@Window.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x180211D98 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180024338 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801F9DB0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18020D380 (--$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??1_Reallocation_guard@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x180210A18 (--1_Reallocation_guard@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCo.c)
 *     ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z @ 0x180214EF8 (-_Change_array@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialController.c)
 */

// Hidden C++ exception states: #wind=1
Windows::Data::Input::RadialControllerTool *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
        __int64 *a1,
        __int64 a2,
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
  __int64 v14; // rdx
  Windows::Data::Input::RadialControllerTool *v15; // r8
  __int64 v16; // rcx
  _QWORD v18[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  Windows::Data::Input::RadialControllerTool *v20; // [rsp+38h] [rbp-40h]
  char *v21; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 144;
  v7 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x1C71C71C71C71C7LL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v8 = v7 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x1C71C71C71C71C7LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x1C71C71C71C71C7LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v11 = 0x1C71C71C71C71C7LL;
  }
  v12 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits>(144 * v11);
  v13 = (Windows::Data::Input::RadialControllerTool *)((char *)v12 + 144 * v6);
  v18[0] = a1;
  v18[1] = v12;
  v19 = v11;
  v21 = (char *)v13 + 144;
  Windows::Data::Input::RadialControllerTool::RadialControllerTool(v13, a3);
  v20 = v13;
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v16, a2, v12);
    v20 = v12;
    v15 = (Windows::Data::Input::RadialControllerTool *)((char *)v13 + 144);
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v16, v14, v15);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(a1, v12, v8, v11, v18[0], 0LL, v19, v20, v21);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocation_guard::~_Reallocation_guard(v18);
  return v13;
}
