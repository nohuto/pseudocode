/*
 * XREFs of ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 * Callers:
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Create@CGlobalComposition@@SAJPEAVCTransport@@PEAVCConnection@@PEAPEAVCComposition@@@Z
 *     ?OnShutdown@CComposition@@QEAAXXZ
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConnection::MainCompositionThreadLoop(CConnection *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r8
  CComposition *v6; // rbx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CComposition *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = CGlobalComposition::Create(*((struct CTransport **)this + 1), this, &v10);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
      (const char *)(unsigned int)v2);
    if ( v10 )
    {
      (*(void (__fastcall **)(CComposition *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    return v3;
  }
  else
  {
    SetEvent(*((HANDLE *)this + 5));
    *((_BYTE *)this + 24) = 1;
    while ( *((_BYTE *)this + 24) )
    {
      CComposition::ProcessComposition(v10, v4, v5);
    }
    v6 = v10;
    CComposition::OnShutdown(v10);
    if ( *((_DWORD *)v6 + 2) != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        98LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
        v7);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(CComposition *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    return 0LL;
  }
}
