/*
 * XREFs of ?Create@CMessageConversationHost@@SAJPEAUIMessageSession@@PEAPEAUIDwmMessageConversationHost@@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CMessageConversationHost@@IEAA@PEAUIMessageSession@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CMessageConversationHost@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMessageConversationHost::Create(
        struct IMessageSession *a1,
        struct IDwmMessageConversationHost **a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  CMessageConversationHost *v7; // rax
  CMessageConversationHost *v8; // rax
  int v9; // eax
  CMessageConversationHost *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CMessageConversationHost *v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(*((_QWORD *)g_pComposition + 714) + 24LL);
  if ( !v4 )
  {
    v7 = (CMessageConversationHost *)DefaultHeap::AllocClear(0x30uLL);
    if ( v7 )
    {
      v8 = CMessageConversationHost::CMessageConversationHost(v7, a1);
      v13 = v8;
      if ( v8 )
      {
        (*(void (__fastcall **)(CMessageConversationHost *))(*(_QWORD *)v8 + 8LL))(v8);
        if ( v13 )
        {
          v9 = CMessageConversationHost::Initialize(v13);
          v6 = v9;
          if ( v9 >= 0 )
          {
            v10 = v13;
            v13 = 0LL;
            *a2 = v10;
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            48LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalmessageconversationhost.cpp",
            (const char *)(unsigned int)v9);
          if ( v13 )
          {
            (*(void (__fastcall **)(CMessageConversationHost *))(*(_QWORD *)v13 + 64LL))(v13);
          }
LABEL_14:
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
          return v6;
        }
      }
    }
    else
    {
      v13 = 0LL;
    }
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalmessageconversationhost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_14;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, struct IMessageSession *, struct IDwmMessageConversationHost **))(*(_QWORD *)v4 + 56LL))(
         v4,
         a1,
         a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    32LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalmessageconversationhost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
