/*
 * XREFs of ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 * Callers:
 *     ?OnShutdown@CComposition@@QEAAXXZ
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::DestroyDelayDeleteResources(CComposition *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  const char *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 5752);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 5752));
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 725);
    if ( !v4 )
    {
      break;
    }
    v5 = *(_QWORD *)(v4 + 64);
    *((_QWORD *)this + 725) = v5;
    if ( !v5 )
    {
      *((_QWORD *)this + 726) = 0LL;
    }
    if ( *(_DWORD *)(v4 + 8) != -1 )
    {
      *((_QWORD *)this + 727) = v4;
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        86LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
        v3);
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1LL);
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
