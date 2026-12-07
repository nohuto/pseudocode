/*
 * XREFs of ?InitializeWithDspCrossProcessEndpoint@CDspCrossProcessServerEndpoint@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspCrossProcessServerEndpoint::InitializeWithDspCrossProcessEndpoint(
        CDspCrossProcessServerEndpoint *this,
        struct IUnknown *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 24);
  v4 = *((_QWORD *)this + 3);
  *v3 = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_2e80dc90_89aa_454e_8280_ec115aa6a1cc,
         v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1798LL,
    (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
