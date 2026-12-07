/*
 * XREFs of ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CWindowBorder@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 */

__int64 __fastcall CWindowBorder::InitializeVisualTreeClone(__int64 a1, CContainerVisual *a2, unsigned int a3)
{
  char v3; // bp
  int v6; // esi
  int v7; // r8d
  CMILRefCountBase **v8; // rax
  CMILRefCountBase *v9; // r8
  CBaseObject *v10; // rcx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  v6 = CContainerVisual::InitializeVisualTreeClone(a1, a2, a3);
  if ( v6 < 0 )
  {
    v12 = 615LL;
    goto LABEL_14;
  }
  v7 = *(_DWORD *)(a1 + 300);
  if ( (v3 & 8) != 0 )
  {
    v7 = 1;
  }
  v6 = CWindowBorder::SetBorderParameters(
         (__int64)a2,
         (const struct tagRECT *)(a1 + 256),
         *(float *)(a1 + 272),
         *(_DWORD *)(a1 + 276),
         (float *)(a1 + 284),
         v7,
         *(_DWORD *)(a1 + 280));
  if ( v6 < 0 )
  {
    v12 = 630LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( *(_QWORD *)(a1 + 208) )
  {
    v8 = (CMILRefCountBase **)*((_QWORD *)a2 + 19);
    v9 = *v8;
    if ( *((CMILRefCountBase **)a2 + 26) != *v8 )
    {
      if ( v9 )
      {
        CMILRefCountBase::AddRef(*v8);
      }
      v10 = (CBaseObject *)*((_QWORD *)a2 + 26);
      *((_QWORD *)a2 + 26) = v9;
      if ( v10 )
      {
        CBaseObject::Release(v10);
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 200) )
  {
    return 0LL;
  }
  v13 = CWindowBorder::EnableBorder(a2, 1);
  v14 = v13;
  if ( v13 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    641LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
