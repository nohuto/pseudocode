/*
 * XREFs of SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x1802E4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x1802335A8 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char *v8; // rcx
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_180421240 )
  {
    LODWORD(v11) = dword_180421240;
    if ( !qword_180421238 )
      __fastfail(7u);
    v0 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)qword_180421238 + 32LL))(
           qword_180421238,
           &v11);
    if ( v0 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v0);
    dword_180421240 = 0;
    wistd::function<long (unsigned long)>::operator=((__int64)&unk_1804211C8);
  }
  if ( qword_180421238 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180421238 + 24LL))(qword_180421238);
  v1 = qword_1804211C0;
  if ( qword_1804211C0 )
  {
    qword_1804211C0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  dword_1804211A4 = -1073741823;
  v2 = qword_180421198;
  if ( qword_180421198 )
  {
    qword_180421198 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( qword_180421168 )
  {
    CoDecrementMTAUsage(qword_180421168);
    qword_180421168 = 0LL;
  }
  v3 = (char *)qword_180421158;
  qword_180421158 = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection(&stru_180421130);
  DeleteCriticalSection(&CriticalSection);
  v4 = (void *)xmmword_1804210D0;
  if ( (_QWORD)xmmword_1804210D0 )
  {
    v11 = (qword_1804210E0 - xmmword_1804210D0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1804210D0;
    if ( v11 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v11);
      v4 = Block;
    }
    operator delete(v4);
    xmmword_1804210D0 = 0LL;
    qword_1804210E0 = 0LL;
  }
  v5 = (_QWORD **)qword_1804210C0;
  **((_QWORD **)qword_1804210C0 + 1) = 0LL;
  v6 = *v5;
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  operator delete(qword_1804210C0);
  v8 = (char *)qword_1804210A0;
  qword_1804210A0 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
