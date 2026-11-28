/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__ @ 0x1802E5670
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__()
{
  __int64 v0; // rcx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  off_18041A7E0 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_18041A8C8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v0 = *((_QWORD *)&xmmword_18041A940 + 1);
  if ( *((_QWORD *)&xmmword_18041A940 + 1) )
  {
    *((_QWORD *)&xmmword_18041A940 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  if ( *((_QWORD *)&xmmword_18041A920 + 1) )
  {
    CoTaskMemFree(*((LPVOID *)&xmmword_18041A920 + 1));
    *((_QWORD *)&xmmword_18041A920 + 1) = 0LL;
  }
  *(_QWORD *)&xmmword_18041A930 = 0LL;
  *(_QWORD *)&xmmword_18041A940 = 0LL;
  if ( *(&xmmword_18041A900 + 1) )
  {
    CoTaskMemFree(*(&xmmword_18041A900 + 1));
    *(&xmmword_18041A900 + 1) = 0LL;
  }
  *(_QWORD *)&xmmword_18041A910 = 0LL;
  *(_QWORD *)&xmmword_18041A920 = 0LL;
  if ( xmmword_18041A900 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)xmmword_18041A900 + 16LL))(xmmword_18041A900);
  if ( qword_18041A8B8 )
  {
    CoDecrementMTAUsage(qword_18041A8B8);
    qword_18041A8B8 = 0LL;
  }
  v1 = (char *)qword_18041A8A8;
  qword_18041A8A8 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_18041A880);
  DeleteCriticalSection(&stru_18041A850);
  v2 = (void *)xmmword_18041A820;
  if ( (_QWORD)xmmword_18041A820 )
  {
    v8 = (qword_18041A830 - xmmword_18041A820) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18041A820;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    xmmword_18041A820 = 0LL;
    qword_18041A830 = 0LL;
  }
  v3 = (_QWORD **)qword_18041A810;
  **((_QWORD **)qword_18041A810 + 1) = 0LL;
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
  operator delete(qword_18041A810);
  v6 = (char *)qword_18041A7F0;
  qword_18041A7F0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
