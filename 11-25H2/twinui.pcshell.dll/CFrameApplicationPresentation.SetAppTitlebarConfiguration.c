/*
 * XREFs of ?SetAppTitlebarConfiguration@CFrameApplicationPresentation@@UEAAJAEBUAppTitlebarConfiguration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFrameApplicationPresentation::SetAppTitlebarConfiguration(
        CFrameApplicationPresentation *this,
        const struct AppTitlebarConfiguration *a2)
{
  int v2; // eax
  const char *v4; // r9
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h]

  *((_WORD *)this + 300) = *(_WORD *)a2;
  if ( *((_QWORD *)this + 74) )
  {
    v2 = (*(__int64 (__fastcall **)(CFrameApplicationPresentation *))(*(_QWORD *)this + 168LL))(this);
    if ( v2 < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1516LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
          (const char *)(unsigned int)v2,
          v6);
      }
      catch ( ... )
      {
        *(_DWORD *)(v5 + 48) = wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x5F0,
                                 (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
                                 v4);
        return v8;
      }
    }
  }
  return 0LL;
}
