/*
 * XREFs of ?RealizePrimitive@CReconstructableDrawListEntry@@QEAAJXZ
 * Callers:
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCDrawListPrimitive@@@std@@QEBAXPEAVCDrawListPrimitive@@@Z
 *     ?BuildPrimitiveFromReconstructableDrawList@CDrawListEntryBuilder@@SAJPEBVCReconstructableDrawListEntry@@PEAPEAVCDrawListPrimitive@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?reset@?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAAXPEAVCDrawListPrimitive@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CReconstructableDrawListEntry::RealizePrimitive(CReconstructableDrawListEntry *this)
{
  CDrawListPrimitive0 **v1; // rbx
  __int64 v2; // rcx
  const struct CReconstructableDrawListEntry *v4; // r8
  int v5; // edi
  CDrawListPrimitive0 *v6; // rdi
  CDrawListPrimitive0 *v7; // rdx
  __int64 v8; // rcx
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  struct CDrawListPrimitive *v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CDrawListPrimitive0 *v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = (CDrawListPrimitive0 **)((char *)this + 16);
  v2 = *((_QWORD *)this + 2);
  if ( *(_DWORD *)(v2 + 8) || IsEmpty((const struct D2D_RECT_F *)(v2 + 56)) )
  {
    return 0LL;
  }
  v13 = 0LL;
  v10 = 0LL;
  *(_QWORD *)v9 = &v13;
  v11 = 1;
  v5 = CDrawListEntryBuilder::BuildPrimitiveFromReconstructableDrawList(v4, &v10);
  wil::details::out_param_t<std::unique_ptr<CDrawListPrimitive>>::~out_param_t<std::unique_ptr<CDrawListPrimitive>>((__int64)v9);
  if ( v5 >= 0 )
  {
    v6 = *v1;
    v7 = v13;
    *v1 = 0LL;
    v13 = 0LL;
    std::unique_ptr<CDrawListPrimitive>::reset((_QWORD ***)v1, (_QWORD **)v7);
    if ( v6 )
    {
      std::default_delete<CDrawListPrimitive>::operator()(v8, v6);
    }
    if ( v13 )
    {
      std::default_delete<CDrawListPrimitive>::operator()(v8, v13);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    196LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\reconstructabledrawlistentry.cpp",
    (const char *)(unsigned int)v5);
  std::unique_ptr<CDrawListPrimitive>::~unique_ptr<CDrawListPrimitive>((_QWORD ***)&v13);
  return (unsigned int)v5;
}
