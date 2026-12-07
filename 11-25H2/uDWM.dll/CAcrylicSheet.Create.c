/*
 * XREFs of ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 * Callers:
 *     ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 * Callees:
 *     ??0CAcrylicSheet@@AEAA@AEBUtagRECT@@H_N@Z
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?GetSnapThumbnailLocation@CTopLevelWindow3D@@QEAA?AUtagRECT@@XZ
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAcrylicSheet::Create(struct CWindowData *a1, char a2, struct CAcrylicSheet **a3)
{
  CAcrylicSheet *v6; // rax
  const char *v7; // r9
  CAcrylicSheet *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  struct tagRECT v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*((_BYTE *)a1 + 742) & 1) != 0 )
  {
    v12 = *CTopLevelWindow3D::GetSnapThumbnailLocation(*((CTopLevelWindow3D **)a1 + 56), &v12);
  }
  else
  {
    v12 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v12, a1);
  }
  v6 = (CAcrylicSheet *)DefaultHeap::AllocClear(0x210uLL);
  if ( v6 )
  {
    v8 = CAcrylicSheet::CAcrylicSheet(v6, &v12, *((_DWORD *)a1 + 87), a2);
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      34LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      v7);
  }
  v9 = CAcrylicSheet::Initialize(v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a3 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)v9);
    CBaseObject::Release(v8);
    return v10;
  }
}
