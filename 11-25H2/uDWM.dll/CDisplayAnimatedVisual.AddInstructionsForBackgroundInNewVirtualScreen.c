/*
 * XREFs of ?AddInstructionsForBackgroundInNewVirtualScreen@CDisplayAnimatedVisual@@IEAAJXZ
 * Callers:
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CSolidRectangleInstruction@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetSolidFill@CSolidRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::AddInstructionsForBackgroundInNewVirtualScreen(CDisplayAnimatedVisual *this)
{
  char v2; // al
  int v3; // eax
  unsigned int v4; // ebx
  struct CRenderDataInstruction *v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // r8d
  int v13; // eax
  int v14; // edx
  int v15; // eax
  struct _D3DCOLORVALUE v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  CSolidRectangleInstruction *v18; // [rsp+48h] [rbp+18h] BYREF

  v2 = CDesktopManager::CheckAnyPreference(0x80u);
  v16.a = 1.0;
  v16.r = *(float *)((char *)flt_18010D910 + (v2 != 0 ? 0x378 : 0)) / 255.0;
  v16.g = *(float *)((char *)flt_18010D910 + (v2 != 0 ? 0x240 : 0)) / 255.0;
  v16.b = v16.r;
  v18 = 0LL;
  v3 = CSolidRectangleInstruction::Create(&v18);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = v18;
    v7 = CSolidRectangleInstruction::SetSolidFill((struct _D3DCOLORVALUE *)v18, &v16);
    if ( v7 >= 0 )
    {
      v9 = *((_DWORD *)this + 62);
      v10 = *((_DWORD *)this + 64);
      v11 = *((_DWORD *)this + 63);
      v12 = *((_DWORD *)this + 65) - v11;
      v16.r = (float)v9;
      v16.g = (float)v11;
      v13 = 0;
      v14 = v10 - v9;
      if ( v14 >= 0 )
      {
        v13 = v14;
      }
      v16.b = (float)v13;
      v15 = 0;
      if ( v12 >= 0 )
      {
        v15 = v12;
      }
      v16.a = (float)v15;
      CSolidRectangleInstruction::SetRect((__int64)v6, &v16);
      v7 = CRenderDataVisual::AddInstruction(this, v6);
      if ( v7 >= 0 )
      {
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v18);
        return 0LL;
      }
      v8 = 449LL;
    }
    else
    {
      v8 = 437LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
      (const char *)(unsigned int)v7);
    if ( v6 )
    {
      CBaseObject::Release(v6);
    }
    return (unsigned int)v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      436LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
      (const char *)(unsigned int)v3);
    if ( v18 )
    {
      CBaseObject::Release(v18);
    }
    return v4;
  }
}
