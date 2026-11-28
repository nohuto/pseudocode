/*
 * XREFs of ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x1802111CC
 * Callers:
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180210760 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x1802113A0 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 * Callees:
 *     Mirror_IsThreadRTL @ 0x18000EAEC (Mirror_IsThreadRTL.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180210A30 (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetTrayItemRect(
        tagRECT *this,
        const struct Windows::Foundation::Rect *a2)
{
  int bottom; // edx
  int v4; // ebx
  __int64 v5; // rdx
  tagRECT *v7; // rdi
  int v8; // esi
  LONG left; // ecx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // [rsp+20h] [rbp-50h] BYREF
  RECT v13; // [rsp+28h] [rbp-48h] BYREF
  struct _AppBarData pData; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((float *)a2 + 2) >= 1.0 && *((float *)a2 + 3) >= 1.0 )
  {
    this[25].top = (int)*((float *)a2 + 1);
    this[25].left = (int)*(float *)a2;
    this[25].right = (int)(float)(*(float *)a2 + *((float *)a2 + 2));
    bottom = (int)(float)(*((float *)a2 + 3) + *((float *)a2 + 1));
    goto LABEL_15;
  }
  *(_QWORD *)&pData.cbSize = 48LL;
  memset(&pData.hWnd, 0, 40);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
  {
    v4 = -2147418113;
    v5 = 750LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = this + 25;
  if ( !CopyRect(this + 25, &pData.rc) )
  {
    v4 = -2147467259;
    v5 = 751LL;
    goto LABEL_6;
  }
  v8 = this[25].bottom - this[25].top;
  if ( v8 >= this[25].right - v7->left )
    v8 = this[25].right - v7->left;
  if ( (unsigned int)Mirror_IsThreadRTL() )
    left = v7->left;
  else
    left = this[25].right - v8;
  bottom = this[25].bottom;
  v7->left = left;
  this[25].top = bottom - v8;
  this[25].right = v8 + left;
LABEL_15:
  this[25].bottom = bottom;
  v12 = 0;
  v10 = *(_QWORD *)&this[4].left;
  v13 = 0LL;
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, RECT *, int *))(*(_QWORD *)v10 + 40LL))(v10, &v13, &v12);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x305,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v11);
  }
  v4 = CBaseTrayFlyoutExperienceManager::RecalculateClipRect((__int64)this, &v13, v12);
  if ( v4 < 0 )
  {
    v5 = 775LL;
    goto LABEL_6;
  }
  return 0LL;
}
