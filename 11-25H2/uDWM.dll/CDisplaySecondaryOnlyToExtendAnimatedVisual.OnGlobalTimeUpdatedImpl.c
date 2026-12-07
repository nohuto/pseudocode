/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCVisualGroupProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisualGroupProxy@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleEntranceAnimation@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplaySecondaryOnlyToExtendAnimatedVisual::OnGlobalTimeUpdatedImpl(
        CDisplaySecondaryOnlyToExtendAnimatedVisual *this)
{
  int v2; // esi
  struct CAnimatedTransitionVisual **v3; // r15
  struct CVisual *v4; // rbx
  HWND ShellWindowForDesktop; // rax
  struct CWindowData *WindowDataByHwnd; // rax
  CMILRefCountBase *v7; // rdx
  int v8; // edx
  int v9; // eax
  struct CAnimatedTransitionVisual *v10; // rcx
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  int v13; // ecx
  int v14; // eax
  LONG v15; // esi
  int v16; // edi
  int v17; // eax
  LONG v18; // r8d
  signed __int32 v19; // eax
  struct tagPOINT **v20; // r15
  signed __int32 v21; // eax
  int v22; // ecx
  int v23; // eax
  LONG v24; // edi
  int v25; // ebx
  int v26; // eax
  LONG v27; // r8d
  CTimelineBase *v28; // rcx
  signed __int32 v29; // eax
  struct CVisual *v31; // [rsp+30h] [rbp-30h] BYREF
  struct tagPOINT v32; // [rsp+38h] [rbp-28h]
  unsigned __int64 v33; // [rsp+40h] [rbp-20h] BYREF
  struct tagRECT v34; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (struct CAnimatedTransitionVisual **)((char *)this + 408);
  if ( !*((_QWORD *)this + 51) || !*((_QWORD *)this + 52) )
  {
    v33 = 0LL;
    GetDesktopID(1LL, (__int64)&v33);
    if ( !*v3 )
    {
      v4 = 0LL;
      v31 = 0LL;
      ShellWindowForDesktop = (HWND)CWindowList::GetShellWindowForDesktop(
                                      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                      v33);
      WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           ShellWindowForDesktop);
      if ( WindowDataByHwnd )
      {
        v7 = (CMILRefCountBase *)*((_QWORD *)WindowDataByHwnd + 55);
        if ( v7 )
        {
          wil::com_ptr_t<CVisualGroupProxy,wil::err_returncode_policy>::operator=(&v31, v7);
          v8 = 0;
          if ( *((_DWORD *)this + 65) - *((_DWORD *)this + 63) >= 0 )
          {
            v8 = *((_DWORD *)this + 65) - *((_DWORD *)this + 63);
          }
          v9 = 0;
          if ( *((_DWORD *)this + 64) - *((_DWORD *)this + 62) >= 0 )
          {
            v9 = *((_DWORD *)this + 64) - *((_DWORD *)this + 62);
          }
          v4 = v31;
          if ( *((_DWORD *)v31 + 18) == v9 && *((_DWORD *)v31 + 19) == v8 )
          {
            v34.left = *((_DWORD *)this + 111) - *((_DWORD *)v31 + 16);
            v34.top = *((_DWORD *)this + 112) - *((_DWORD *)v31 + 17);
            v34.right = *((_DWORD *)this + 113) - *((_DWORD *)v31 + 16);
            v34.bottom = *((_DWORD *)this + 114) - *((_DWORD *)v31 + 17);
            v10 = *v3;
            *v3 = 0LL;
            if ( v10 )
            {
              CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v10 + 8));
            }
            v11 = CAnimatedTransitionVisual::Create(v3);
            v2 = v11;
            if ( v11 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x150u, 0LL);
              goto LABEL_28;
            }
            v12 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)*v3, v4, 1, &v34);
            v2 = v12;
            if ( v12 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x151u, 0LL);
              goto LABEL_28;
            }
            v13 = *((_DWORD *)this + 113) - *((_DWORD *)this + 111);
            v14 = v13;
            if ( v13 < 0 )
            {
              v14 = 0;
            }
            v32.x = v14;
            v15 = 0;
            if ( v13 >= 0 )
            {
              v15 = v13;
            }
            v16 = *((_DWORD *)this + 114) - *((_DWORD *)this + 112);
            v17 = v16;
            if ( v16 < 0 )
            {
              v17 = 0;
            }
            v32.y = v17;
            CAnimatedTransitionVisual::SetBeginRect(
              (struct tagPOINT *)*v3,
              (const struct tagRECT *)((char *)this + 444));
            CAnimatedTransitionVisual::SetEndRect(*v3, (const struct tagRECT *)((char *)this + 444));
            v18 = 0;
            if ( v16 >= 0 )
            {
              v18 = v16;
            }
            CVisual::SetSize((struct CAnimatedTransitionVisual *)((char *)*v3 + 8), v15, v18);
            *((struct tagPOINT *)*v3 + 113) = v32;
            CVisual::SetInterpolationMode((struct CAnimatedTransitionVisual *)((char *)*v3 + 8), 1);
            v19 = CContainerVisual::AddChild(
                    this,
                    (CMILRefCountBase ***)(((unsigned __int64)*v3 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v3 >> 64)));
            v2 = v19;
            if ( v19 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x15Bu, 0LL);
LABEL_28:
              wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v31);
LABEL_49:
              CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
              return (unsigned int)v2;
            }
          }
        }
      }
      if ( v4 )
      {
        CBaseObject::Release(v4);
      }
    }
    v20 = (struct tagPOINT **)((char *)this + 416);
    if ( !*((_QWORD *)this + 52) )
    {
      *v20 = 0LL;
      v21 = CDisplayAnimatedVisual::CaptureAndAddVisual(
              this,
              v33,
              (const struct tagRECT *)((char *)this + 460),
              (struct CAnimatedTransitionVisual **)this + 52);
      v2 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x163u, 0LL);
        goto LABEL_49;
      }
      v22 = *((_DWORD *)this + 117) - *((_DWORD *)this + 115);
      v23 = v22;
      if ( v22 < 0 )
      {
        v23 = 0;
      }
      v32.x = v23;
      v24 = 0;
      if ( v22 >= 0 )
      {
        v24 = v22;
      }
      v25 = *((_DWORD *)this + 118) - *((_DWORD *)this + 116);
      v26 = v25;
      if ( v25 < 0 )
      {
        v26 = 0;
      }
      v32.y = v26;
      CAnimatedTransitionVisual::SetBeginRect(*v20, (const struct tagRECT *)((char *)this + 460));
      CAnimatedTransitionVisual::SetEndRect(
        (CAnimatedTransitionVisual *)*v20,
        (const struct tagRECT *)((char *)this + 460));
      v27 = 0;
      if ( v25 >= 0 )
      {
        v27 = v25;
      }
      CVisual::SetSize((CVisual *)&(*v20)[1], v24, v27);
      (*v20)[113] = v32;
    }
  }
  v28 = (CTimelineBase *)*((_QWORD *)this + 53);
  if ( v28 && *((_BYTE *)v28 + 72) )
  {
    *((_QWORD *)this + 53) = 0LL;
    CTimelineBase::Release(v28);
    v29 = CDisplaySecondaryOnlyToExtendAnimatedVisual::ScheduleEntranceAnimation(this);
    v2 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, 0x171u, 0LL);
      goto LABEL_49;
    }
  }
  else if ( v2 < 0 )
  {
    goto LABEL_49;
  }
  return (unsigned int)v2;
}
