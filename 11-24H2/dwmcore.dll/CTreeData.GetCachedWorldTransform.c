/*
 * XREFs of ?GetCachedWorldTransform@CTreeData@@IEBAXPEAVCMILMatrix@@PEA_N0@Z
 * Callers:
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?EnsureWorldTransform_Legacy@CVisual@@AEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?TryGetWorldTransformForInteraction@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall CTreeData::GetCachedWorldTransform(
        CTreeData *this,
        struct CMILMatrix *a2,
        bool *a3,
        struct CMILMatrix *a4)
{
  __int64 v4; // rax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 28) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      209LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedata.cpp",
      (const char *)a4);
  }
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 280);
  *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)this + 296);
  *((_OWORD *)a2 + 2) = *(_OWORD *)((char *)this + 312);
  *((_OWORD *)a2 + 3) = *(_OWORD *)((char *)this + 328);
  *((_DWORD *)a2 + 16) = *((_DWORD *)this + 86);
  *a3 = *((_BYTE *)this + 11);
  if ( a4 )
  {
    v4 = *((_QWORD *)this + 33);
    if ( v4 )
    {
      *(_OWORD *)a4 = *(_OWORD *)v4;
      *((_OWORD *)a4 + 1) = *(_OWORD *)(v4 + 16);
      *((_OWORD *)a4 + 2) = *(_OWORD *)(v4 + 32);
      *((_OWORD *)a4 + 3) = *(_OWORD *)(v4 + 48);
      v5 = *(_DWORD *)(v4 + 64);
    }
    else
    {
      *(_OWORD *)a4 = *(_OWORD *)((char *)this + 280);
      *((_OWORD *)a4 + 1) = *(_OWORD *)((char *)this + 296);
      *((_OWORD *)a4 + 2) = *(_OWORD *)((char *)this + 312);
      *((_OWORD *)a4 + 3) = *(_OWORD *)((char *)this + 328);
      v5 = *((_DWORD *)this + 86);
    }
    *((_DWORD *)a4 + 16) = v5;
  }
}
