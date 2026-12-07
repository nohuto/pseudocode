/*
 * XREFs of ?AddRefResource@CChannel@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidHandle@CChannel@@AEAA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::AddRefResource(CChannel *this, unsigned int a2)
{
  __int64 v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  if ( CChannel::IsValidHandle(this, a2) )
  {
    ++*(_DWORD *)(*((_QWORD *)this + 2) + 16LL * (a2 - 1));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      651LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0x80070057LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    return 2147942487LL;
  }
}
