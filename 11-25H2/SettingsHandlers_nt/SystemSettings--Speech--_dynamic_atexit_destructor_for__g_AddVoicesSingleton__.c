/*
 * XREFs of SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__ @ 0x1802E3D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x180057F30 (--$_Destroy_range@V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180073548 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_180073548.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180073574 (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180136C38 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_180136C38.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__()
{
  void *v0; // rcx
  _QWORD **v1; // rcx
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  void *v5; // rcx
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rbx
  void *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rbx
  char *v13; // rcx
  void *v14; // rcx
  _QWORD **v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  char *v18; // rcx
  int result; // eax
  unsigned __int64 v20; // [rsp+40h] [rbp+20h] BYREF
  void *Block; // [rsp+48h] [rbp+28h] BYREF

  v0 = (void *)xmmword_18042E700;
  if ( (_QWORD)xmmword_18042E700 )
  {
    v20 = 8 * ((qword_18042E710 - (__int64)xmmword_18042E700) >> 3);
    Block = (void *)xmmword_18042E700;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v0 = Block;
    }
    operator delete(v0);
    xmmword_18042E700 = 0LL;
    qword_18042E710 = 0LL;
  }
  v1 = (_QWORD **)qword_18042E6F0;
  **((_QWORD **)qword_18042E6F0 + 1) = 0LL;
  v2 = *v1;
  if ( *v1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_node<std::pair<std::wstring const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        (__int64)v1,
        (__int64)v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_18042E6F0);
  if ( (_QWORD)xmmword_18042E6D0 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(xmmword_18042E6D0, *((__int64 *)&xmmword_18042E6D0 + 1));
    std::_Deallocate<16,0>((void *)xmmword_18042E6D0, (qword_18042E6E0 - xmmword_18042E6D0) & 0xFFFFFFFFFFFFFFE0uLL);
    xmmword_18042E6D0 = 0uLL;
    qword_18042E6E0 = 0LL;
  }
  v4 = qword_18042E6C8;
  if ( qword_18042E6C8 )
  {
    qword_18042E6C8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (void *)xmmword_18042E6A0;
  if ( (_QWORD)xmmword_18042E6A0 )
  {
    v20 = (qword_18042E6B0 - xmmword_18042E6A0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18042E6A0;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v5 = Block;
    }
    operator delete(v5);
    xmmword_18042E6A0 = 0LL;
    qword_18042E6B0 = 0LL;
  }
  v6 = (_QWORD **)qword_18042E690;
  **((_QWORD **)qword_18042E690 + 1) = 0LL;
  v7 = *v6;
  if ( *v6 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      std::_List_node<std::pair<std::wstring const,CbsLanguageFeature>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,CbsLanguageFeature>,void *>>>(
        (__int64)v6,
        (__int64)v7);
      v7 = v8;
    }
    while ( v8 );
  }
  operator delete(qword_18042E690);
  if ( (unsigned __int64)qword_18042E680 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18042E668, 2 * qword_18042E680 + 2);
  qword_18042E678 = 0LL;
  qword_18042E680 = 7LL;
  LOWORD(xmmword_18042E668) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18042E668);
  v9 = (void *)xmmword_18042E640;
  if ( (_QWORD)xmmword_18042E640 )
  {
    v20 = (qword_18042E650 - xmmword_18042E640) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18042E640;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v9 = Block;
    }
    operator delete(v9);
    xmmword_18042E640 = 0LL;
    qword_18042E650 = 0LL;
  }
  v10 = qword_18042E630;
  **((_QWORD **)qword_18042E630 + 1) = 0LL;
  v11 = (_QWORD *)*v10;
  if ( *v10 )
  {
    do
    {
      v12 = (_QWORD *)*v11;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(
        (__int64)v10,
        v11);
      v11 = v12;
    }
    while ( v12 );
  }
  operator delete(qword_18042E630);
  if ( (_QWORD)xmmword_18042E610 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(xmmword_18042E610, *((__int64 *)&xmmword_18042E610 + 1));
    std::_Deallocate<16,0>((void *)xmmword_18042E610, (qword_18042E620 - xmmword_18042E610) & 0xFFFFFFFFFFFFFFE0uLL);
    xmmword_18042E610 = 0uLL;
    qword_18042E620 = 0LL;
  }
  if ( qword_18042E5F8 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(qword_18042E5F8, xmmword_18042E600);
    std::_Deallocate<16,0>(
      (void *)qword_18042E5F8,
      (*((_QWORD *)&xmmword_18042E600 + 1) - qword_18042E5F8) & 0xFFFFFFFFFFFFFFE0uLL);
    qword_18042E5F8 = 0LL;
    xmmword_18042E600 = 0LL;
  }
  if ( qword_18042E5E8 )
  {
    CoDecrementMTAUsage(qword_18042E5E8);
    qword_18042E5E8 = 0LL;
  }
  v13 = (char *)qword_18042E5D8;
  qword_18042E5D8 = 0LL;
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v13);
  DeleteCriticalSection(&stru_18042E5B0);
  DeleteCriticalSection(&stru_18042E580);
  v14 = (void *)xmmword_18042E550;
  if ( (_QWORD)xmmword_18042E550 )
  {
    v20 = (qword_18042E560 - xmmword_18042E550) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18042E550;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v14 = Block;
    }
    operator delete(v14);
    xmmword_18042E550 = 0LL;
    qword_18042E560 = 0LL;
  }
  v15 = (_QWORD **)qword_18042E540;
  **((_QWORD **)qword_18042E540 + 1) = 0LL;
  v16 = *v15;
  if ( v16 )
  {
    do
    {
      v17 = (_QWORD *)*v16;
      operator delete(v16);
      v16 = v17;
    }
    while ( v17 );
  }
  operator delete(qword_18042E540);
  v18 = (char *)qword_18042E520;
  qword_18042E520 = 0LL;
  result = (_DWORD)v18 - 1;
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v18);
  return result;
}
