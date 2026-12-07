/*
 * XREFs of NtUserCalculatePopupWindowPosition
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@PEAUtagPOPUPMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ?FindBestPos@Menus@@YAJHHHHPEAUtagRECT@@IPEAUtagMONITOR@@UtagPOINT@@@Z
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     AreUserModeMenusEnabled
 *     FindBestPosOld
 *     UserSetLastError
 */

BOOL NtUserCalculatePopupWindowPosition(
        const POINT *anchorPoint,
        const SIZE *windowSize,
        ULONG flags,
        RECT *excludeRect,
        RECT *popupWindowPosition)
{
  _QWORD *v7; // r14
  unsigned __int64 *v8; // rdi
  BOOL v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r14
  struct tagMONITOR *v15; // r13
  ULONG v16; // esi
  int BestPos; // ebx
  __int64 v18; // rdx
  _BYTE *v19; // rdx
  int v21[2]; // [rsp+50h] [rbp-A8h]
  POINT pt; // [rsp+60h] [rbp-98h]
  __int64 v23[7]; // [rsp+70h] [rbp-88h] BYREF
  RECT v24; // [rsp+A8h] [rbp-50h] BYREF

  v7 = windowSize;
  v8 = (unsigned __int64 *)anchorPoint;
  v23[2] = (__int64)anchorPoint;
  v23[3] = (__int64)windowSize;
  v24 = 0LL;
  v9 = 0;
  EnterCrit(0LL, 0LL);
  if ( (flags & 0xFFFE0200) != 0 )
  {
    v10 = 1004;
LABEL_3:
    UserSetLastError(v10);
    goto LABEL_31;
  }
  if ( !popupWindowPosition )
  {
    v10 = 87;
    goto LABEL_3;
  }
  if ( excludeRect )
  {
    if ( (unsigned __int64)excludeRect >= MmUserProbeAddress )
    {
      excludeRect = (RECT *)MmUserProbeAddress;
    }
    v24 = *excludeRect;
    excludeRect = &v24;
  }
  if ( (unsigned __int64)v7 >= MmUserProbeAddress )
  {
    v7 = (_QWORD *)MmUserProbeAddress;
  }
  *(_QWORD *)v21 = *v7;
  if ( (int)*v7 < 0 || (HIDWORD(*v7) & 0x80000000) != 0 )
  {
    UserSetLastError(87);
  }
  else
  {
    if ( (unsigned __int64)v8 >= MmUserProbeAddress )
    {
      v8 = (unsigned __int64 *)MmUserProbeAddress;
    }
    v13 = *v8;
    v23[4] = v13;
    pt = (POINT)v13;
    v14 = HIDWORD(v13);
    v15 = (struct tagMONITOR *)MonitorFromPoint(v13, 2u, 0);
    if ( (flags & 4) != 0 )
    {
      LODWORD(v13) = v13 - v21[0] / 2;
    }
    else if ( (flags & 8) != 0 )
    {
      LODWORD(v13) = v13 - v21[0];
    }
    if ( (flags & 0x10) != 0 )
    {
      LODWORD(v14) = v21[1] / -2 + v14;
    }
    else if ( (flags & 0x20) != 0 )
    {
      LODWORD(v14) = v14 - v21[1];
    }
    v16 = flags | 0x20000;
    if ( AreUserModeMenusEnabled() )
    {
      BestPos = Menus::FindBestPos(v13, v14, v21[0], v21[1], excludeRect, v16, v15, pt);
    }
    else
    {
      SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v23, 0LL);
      BestPos = FindBestPosOld(v13, v14, v21[0], v21[1], excludeRect, v16, (unsigned int ***)v23, v15, pt);
      SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v23, v18);
    }
    v19 = popupWindowPosition;
    if ( (unsigned __int64)popupWindowPosition >= MmUserProbeAddress )
    {
      v19 = (_BYTE *)MmUserProbeAddress;
    }
    *v19 = *v19;
    v19[15] = v19[15];
    popupWindowPosition->left = (__int16)BestPos;
    v11 = (unsigned int)SHIWORD(BestPos);
    popupWindowPosition->top = v11;
    popupWindowPosition->right = v21[0] + (__int16)BestPos;
    v12 = (unsigned int)(v11 + v21[1]);
    popupWindowPosition->bottom = v12;
    v9 = 1;
  }
LABEL_31:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v9;
}
