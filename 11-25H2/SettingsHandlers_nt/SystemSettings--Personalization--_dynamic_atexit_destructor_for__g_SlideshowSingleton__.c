/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__ @ 0x1802E3900
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  volatile signed __int64 *v6; // r9
  signed __int64 v7; // rcx
  signed __int32 v8; // r8d
  bool v9; // zf
  signed __int64 v10; // rax
  signed __int32 v11; // r8d
  char *v12; // rcx
  void *v13; // rcx
  _QWORD **v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  char *v17; // rcx
  int result; // eax
  unsigned __int64 v19; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_18041EB98 = (__int64)&SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  v0 = qword_18041EEE0;
  if ( qword_18041EEE0 )
  {
    qword_18041EEE0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = *((_QWORD *)&xmmword_18041EED0 + 1);
  if ( *((_QWORD *)&xmmword_18041EED0 + 1) )
  {
    *((_QWORD *)&xmmword_18041EED0 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v2 = xmmword_18041EED0;
  if ( (_QWORD)xmmword_18041EED0 )
  {
    *(_QWORD *)&xmmword_18041EED0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)&xmmword_18041EEC0 + 1);
  if ( *((_QWORD *)&xmmword_18041EEC0 + 1) )
  {
    *((_QWORD *)&xmmword_18041EEC0 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = xmmword_18041EEC0;
  if ( (_QWORD)xmmword_18041EEC0 )
  {
    *(_QWORD *)&xmmword_18041EEC0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = qword_18041EEB8;
  if ( qword_18041EEB8 )
  {
    qword_18041EEB8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (unsigned __int64)qword_18041EE90 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041EE78, 2 * qword_18041EE90 + 2);
  qword_18041EE88 = 0LL;
  qword_18041EE90 = 7LL;
  LOWORD(xmmword_18041EE78) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041EE78);
  if ( (unsigned __int64)qword_18041EE70 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041EE58, 2 * qword_18041EE70 + 2);
  qword_18041EE68 = 0LL;
  qword_18041EE70 = 7LL;
  LOWORD(xmmword_18041EE58) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041EE58);
  if ( (unsigned __int64)qword_18041EE50 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041EE38, 2 * qword_18041EE50 + 2);
  qword_18041EE48 = 0LL;
  qword_18041EE50 = 7LL;
  LOWORD(xmmword_18041EE38) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041EE38);
  if ( (unsigned __int64)qword_18041EE30 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041EE18, 2 * qword_18041EE30 + 2);
  qword_18041EE28 = 0LL;
  qword_18041EE30 = 7LL;
  LOWORD(xmmword_18041EE18) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041EE18);
  if ( (unsigned __int64)qword_18041EE10 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041EDF8, 2 * qword_18041EE10 + 2);
  qword_18041EE08 = 0LL;
  qword_18041EE10 = 7LL;
  LOWORD(xmmword_18041EDF8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041EDF8);
  if ( (unsigned __int64)qword_18041EDF0 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041EDD8, 2 * qword_18041EDF0 + 2);
  qword_18041EDE8 = 0LL;
  qword_18041EDF0 = 7LL;
  LOWORD(xmmword_18041EDD8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041EDD8);
  if ( (unsigned __int64)qword_18041EDD0 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_18041EDB8, 2 * qword_18041EDD0 + 2);
  qword_18041EDC8 = 0LL;
  qword_18041EDD0 = 7LL;
  LOWORD(xmmword_18041EDB8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18041EDB8);
  v6 = (volatile signed __int64 *)qword_18041EDB0;
  if ( qword_18041EDB0 )
  {
    qword_18041EDB0 = 0LL;
    v7 = *((_QWORD *)v6 + 11);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 == 0x7FFFFFFF )
        goto LABEL_39;
      v8 = v7 - 1;
      v10 = _InterlockedCompareExchange64(v6 + 11, v7 - 1, v7);
      v9 = v7 == v10;
      v7 = v10;
      if ( v9 )
        goto LABEL_36;
    }
    do
      v11 = *(_DWORD *)(2 * v7 + 0x10);
    while ( v11 != 0x7FFFFFFF
         && v11 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v7 + 16), v11 - 1, v11) );
    v8 = v11 - 1;
LABEL_36:
    if ( !v8 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v6 + 144))(v6, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_39:
  qword_18041EB98 = (__int64)&SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  if ( qword_18041EB88 )
  {
    CoDecrementMTAUsage(qword_18041EB88);
    qword_18041EB88 = 0LL;
  }
  v12 = (char *)qword_18041EB78;
  qword_18041EB78 = 0LL;
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v12);
  DeleteCriticalSection(&stru_18041EB50);
  DeleteCriticalSection(&stru_18041EB20);
  v13 = (void *)xmmword_18041EAF0;
  if ( (_QWORD)xmmword_18041EAF0 )
  {
    v19 = (qword_18041EB00 - xmmword_18041EAF0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18041EAF0;
    if ( v19 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v19);
      v13 = Block;
    }
    operator delete(v13);
    xmmword_18041EAF0 = 0LL;
    qword_18041EB00 = 0LL;
  }
  v14 = (_QWORD **)qword_18041EAE0;
  **((_QWORD **)qword_18041EAE0 + 1) = 0LL;
  v15 = *v14;
  if ( v15 )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      operator delete(v15);
      v15 = v16;
    }
    while ( v16 );
  }
  operator delete(qword_18041EAE0);
  v17 = (char *)qword_18041EAC0;
  qword_18041EAC0 = 0LL;
  result = (_DWORD)v17 - 1;
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v17);
  return result;
}
