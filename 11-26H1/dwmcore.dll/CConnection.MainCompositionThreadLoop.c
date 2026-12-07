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
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  CComposition *v7; // rbx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CComposition *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = CGlobalComposition::Create(*((struct CTransport **)this + 1), this, &v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetEvent(*((HANDLE *)this + 5));
    v7 = v10;
    *((_BYTE *)this + 24) = 1;
    while ( *((_BYTE *)this + 24) )
    {
      CComposition::ProcessComposition(v7, v5, v6);
    }
    CComposition::OnShutdown(v7);
    if ( *((_DWORD *)v7 + 2) != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        106LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
        v8);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(CComposition *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    return 0LL;
  }
  else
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
}
