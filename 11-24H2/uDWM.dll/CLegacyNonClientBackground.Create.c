/*
 * XREFs of ?Create@CLegacyNonClientBackground@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CLegacyNonClientBackground@@AEAA@PEAVCWindowData@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyNonClientBackground::Create(struct CWindowData *a1, struct CLegacyNonClientBackground **a2)
{
  CLegacyNonClientBackground *v4; // rax
  CBaseObject *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = (CLegacyNonClientBackground *)DefaultHeap::AllocClear(0x138uLL);
  if ( v4 )
  {
    v5 = CLegacyNonClientBackground::CLegacyNonClientBackground(v4, a1);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (*(__int64 (__fastcall **)(CBaseObject *))(*(_QWORD *)v5 + 8LL))(v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      15LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
      (const char *)(unsigned int)v6);
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
    return v7;
  }
  else
  {
    *a2 = v5;
    return 0LL;
  }
}
