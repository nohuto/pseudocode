/*
 * XREFs of ?IsPreloadEnabledByIme@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsImeInputProfileEnabled
 */

// Hidden C++ exception states: #wind=3
bool __fastcall KeyboardHosting::InputAppPreloader::IsPreloadEnabledByIme(KeyboardHosting::InputAppPreloader *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 10) )
  {
    v10 = 0LL;
    v2 = (__int64 *)*((_QWORD *)this + 2);
    v3 = *v2;
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v3 + 160))(v2, &v10);
    if ( v4 >= 0 )
    {
      _InterlockedExchange(
        (volatile __int32 *)this + 10,
        (unsigned __int8)IsImeInputProfileEnabled(v10, v5, v6, v7) + 1);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        331LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    }
  }
  return *((_DWORD *)this + 10) == 2;
}
