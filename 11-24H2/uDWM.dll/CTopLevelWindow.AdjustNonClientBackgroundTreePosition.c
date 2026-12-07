/*
 * XREFs of ?AdjustNonClientBackgroundTreePosition@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::AdjustNonClientBackgroundTreePosition(CTopLevelWindow *this)
{
  CContainerVisual *v2; // rcx
  struct CVisualProxy **v3; // rdx
  int v4; // edi
  CMILRefCountBase ****i; // rax
  CMILRefCountBase ***v6; // r8
  int inserted; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (CContainerVisual *)*((_QWORD *)this + 31);
  v3 = (struct CVisualProxy **)*((_QWORD *)this + 34);
  if ( **((struct CVisualProxy ****)v2 + 19) != v3 )
  {
    if ( *((_DWORD *)this + 200) == 4 )
    {
      v4 = CContainerVisual::RemoveChild(v2, v3);
      if ( v4 < 0 )
      {
        v10 = 7081LL;
        goto LABEL_17;
      }
      inserted = CContainerVisual::InsertChildAfter(
                   *((CContainerVisual **)this + 31),
                   *((CMILRefCountBase ****)this + 34),
                   0LL);
      if ( inserted < 0 )
      {
        v9 = 7082LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)inserted);
        return (unsigned int)inserted;
      }
    }
    return 0LL;
  }
  if ( *((_DWORD *)this + 200) == 4 )
  {
    return 0LL;
  }
  v4 = CContainerVisual::RemoveChild(v2, v3);
  if ( v4 >= 0 )
  {
    v11[0] = *((_QWORD *)this + 36);
    v11[1] = *((_QWORD *)this + 32);
    v11[2] = *((_QWORD *)this + 35);
    for ( i = (CMILRefCountBase ****)v11; i != (CMILRefCountBase ****)&v12; ++i )
    {
      v6 = *i;
      if ( *i )
      {
        goto LABEL_9;
      }
    }
    v6 = 0LL;
LABEL_9:
    inserted = CContainerVisual::InsertChildAfter(
                 *((CContainerVisual **)this + 31),
                 *((CMILRefCountBase ****)this + 34),
                 v6);
    if ( inserted >= 0 )
    {
      return 0LL;
    }
    v9 = 7076LL;
    goto LABEL_15;
  }
  v10 = 7074LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
