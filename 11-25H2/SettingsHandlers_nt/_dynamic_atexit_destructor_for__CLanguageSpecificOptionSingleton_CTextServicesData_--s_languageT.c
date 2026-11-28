/*
 * XREFs of _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x1802E7370
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  std::_Ref_count_base *v0; // rbx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  if ( (unsigned __int64)qword_18041E430 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041E418, 2 * qword_18041E430 + 2);
  qword_18041E430 = 7LL;
  qword_18041E428 = 0LL;
  LOWORD(xmmword_18041E418) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041E418);
  v0 = qword_18041E410;
  if ( qword_18041E410 && _InterlockedExchangeAdd((volatile signed __int32 *)qword_18041E410 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
    std::_Ref_count_base::_Decwref(v0);
  }
  if ( qword_18041E3E8 )
  {
    CoDecrementMTAUsage(qword_18041E3E8);
    qword_18041E3E8 = 0LL;
  }
  v1 = (char *)qword_18041E3D8;
  qword_18041E3D8 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_18041E3B0);
  DeleteCriticalSection(&stru_18041E380);
  v2 = (void *)xmmword_18041E350;
  if ( (_QWORD)xmmword_18041E350 )
  {
    Block = (void *)xmmword_18041E350;
    v8 = (qword_18041E360 - xmmword_18041E350) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    qword_18041E360 = 0LL;
    xmmword_18041E350 = 0LL;
  }
  v3 = (_QWORD **)qword_18041E340;
  **((_QWORD **)qword_18041E340 + 1) = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(qword_18041E340);
  v6 = (char *)qword_18041E320;
  qword_18041E320 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
