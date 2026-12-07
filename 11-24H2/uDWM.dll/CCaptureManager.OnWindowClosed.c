/*
 * XREFs of ?OnWindowClosed@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveSecondaryWindowFromWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?erase@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@@Z
 *     ?erase@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?UpdateProxyWindowForCapture@CCaptureManager@@UEAAJPEAUHWND__@@00@Z
 */

__int64 __fastcall CCaptureManager::OnWindowClosed(CCaptureManager *this, struct CWindowData *a2)
{
  __int64 ***v4; // rdi
  __int64 **v5; // rbx
  unsigned __int64 v6; // rcx
  __int64 *v7; // r9
  __int64 *j; // r8
  __int64 v9; // rsi
  __int64 v10; // r12
  int v11; // eax
  unsigned int v12; // r14d
  int v13; // eax
  unsigned int v14; // esi
  CBaseObject ***v16; // rdi
  CBaseObject **i; // rbx
  CBaseObject *v18; // rdx
  __int64 v19; // rdx
  int updated; // ebx
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v23; // [rsp+68h] [rbp+10h] BYREF
  __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a2 + 115) )
  {
    goto LABEL_30;
  }
  v4 = (__int64 ***)*((_QWORD *)this + 18);
  v5 = *v4;
  while ( 2 )
  {
    if ( v5 == (__int64 **)v4 )
    {
LABEL_30:
      if ( !*((_DWORD *)a2 + 114) )
      {
        goto LABEL_25;
      }
      v16 = (CBaseObject ***)*((_QWORD *)this + 2);
      for ( i = *v16; i != (CBaseObject **)v16; i = (CBaseObject **)*i )
      {
        v18 = i[6];
        if ( v18 )
        {
          if ( *((_QWORD *)v18 + 2) == *((_QWORD *)a2 + 5) )
          {
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(i + 6);
          }
        }
      }
      v19 = *((_QWORD *)a2 + 82);
      if ( v19
        && (updated = CCaptureManager::UpdateProxyWindowForCapture(this, *(HWND *)(v19 + 40), 0LL, *((HWND *)a2 + 5)),
            updated < 0) )
      {
        v21 = 1049LL;
      }
      else
      {
LABEL_25:
        updated = CCaptureManager::_RemoveSecondaryWindowFromWindowCaptures(this, a2);
        if ( updated >= 0 )
        {
          return 0LL;
        }
        v21 = 1053LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    v6 = 0LL;
    v7 = v5[11];
    for ( j = v7; ; j += 2 )
    {
      if ( v6 >= ((char *)v5[12] - (char *)v7) >> 4 )
      {
        goto LABEL_11;
      }
      if ( *j == *((_QWORD *)a2 + 5) )
      {
        break;
      }
      ++v6;
    }
    if ( (v6 & 0x80000000) != 0LL )
    {
LABEL_11:
      v5 = (__int64 **)*v5;
      continue;
    }
    break;
  }
  v9 = (int)v6;
  v10 = 2LL * (int)v6;
  v11 = CContainerVisualProxy::RemoveChild((CContainerVisualProxy *)v5[10], (struct CVisualProxy *)v7[v10 + 1]);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1024LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  else
  {
    std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::erase((__int64)(v5 + 11), &v23, (__int64)&v5[11][v10]);
    std::vector<_DWMCaptureWindowInformation>::erase((__int64)(v5 + 14), &v24, (__int64)&v5[14][4 * v9]);
    --*((_DWORD *)a2 + 115);
    v13 = CCaptureControllerProxy::SetWindowInfos(
            (CCaptureControllerProxy *)v5[4],
            (const struct _DWMCaptureWindowInformation *)v5[14],
            ((char *)v5[15] - (char *)v5[14]) >> 5);
    v14 = v13;
    if ( v13 >= 0 )
    {
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1030LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
}
