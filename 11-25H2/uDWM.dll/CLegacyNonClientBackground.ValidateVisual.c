/*
 * XREFs of ?ValidateVisual@CLegacyNonClientBackground@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyNonClientBackground::ValidateVisual(CLegacyNonClientBackground *this, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct CBaseLegacyMilBrushProxy *v7; // rcx
  int v8; // eax
  CBaseObject *v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  struct CBaseGeometryProxy *v12; // rdx
  int v13; // eax
  CBaseObject *v14; // rbx
  int v15; // eax
  int v16; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CRenderDataInstruction *v18; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 58) || !*((_QWORD *)this + 31) || !*((_QWORD *)this + 33) )
  {
    goto LABEL_3;
  }
  v7 = (struct CBaseLegacyMilBrushProxy *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    v12 = (struct CBaseGeometryProxy *)*((_QWORD *)this + 34);
    if ( v12 )
    {
      v18 = 0LL;
      v13 = CDrawGeometryInstruction::Create(v7, v12, &v18);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          33LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
          (const char *)(unsigned int)v13);
      }
      else
      {
        v14 = v18;
        v15 = CRenderDataVisual::AddInstruction(this, v18);
        v16 = v15;
        if ( v15 >= 0 )
        {
          if ( v14 )
          {
            CBaseObject::Release(v14);
          }
          goto LABEL_7;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          34LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
          (const char *)(unsigned int)v15);
        v5 = v16;
      }
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v18);
      return v5;
    }
  }
LABEL_7:
  v18 = 0LL;
  v8 = CDrawGeometryInstruction::Create(
         *((struct CBaseLegacyMilBrushProxy **)this + 31),
         *((struct CBaseGeometryProxy **)this + 33),
         &v18);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
      (const char *)(unsigned int)v8);
    if ( v18 )
    {
      CBaseObject::Release(v18);
    }
    return v5;
  }
  v9 = v18;
  v10 = CRenderDataVisual::AddInstruction(this, v18);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
LABEL_3:
    v4 = CRenderDataVisual::ValidateVisual(this, a2, a3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    42LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
    (const char *)(unsigned int)v10);
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  return v11;
}
