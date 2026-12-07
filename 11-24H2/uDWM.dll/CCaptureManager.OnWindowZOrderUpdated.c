/*
 * XREFs of ?OnWindowZOrderUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?erase@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@@Z
 *     ?erase@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::OnWindowZOrderUpdated(CCaptureManager *this, struct CWindowData *a2)
{
  __int64 ***v3; // rdi
  __int64 **v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 *v6; // r8
  __int64 i; // r9
  __int64 v8; // rsi
  __int64 v9; // r14
  CBaseObject *v10; // rcx
  int v11; // eax
  int v12; // ebp
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  int v18[2]; // [rsp+20h] [rbp-48h] BYREF
  CBaseObject *v19[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF
  __int64 v22; // [rsp+80h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a2 + 115) )
  {
    return 0LL;
  }
  v3 = (__int64 ***)*((_QWORD *)this + 18);
  v4 = *v3;
  while ( 2 )
  {
    if ( v4 == (__int64 **)v3 )
    {
      return 0LL;
    }
    v5 = 0LL;
    v6 = v4[11];
    for ( i = 0LL; ; i += 2LL )
    {
      if ( v5 >= ((char *)v4[12] - (char *)v6) >> 4 )
      {
        goto LABEL_16;
      }
      if ( v6[i] == *((_QWORD *)a2 + 5) && *((_QWORD *)a2 + 55) )
      {
        break;
      }
      ++v5;
    }
    if ( (v5 & 0x80000000) != 0LL )
    {
LABEL_16:
      v4 = (__int64 **)*v4;
      continue;
    }
    break;
  }
  v8 = (int)v5;
  v9 = 2LL * (int)v5;
  *(_QWORD *)v18 = v6[v9];
  v10 = (CBaseObject *)v6[v9 + 1];
  v19[0] = v10;
  if ( v10 )
  {
    CMILRefCountBase::AddRef(v10);
  }
  v11 = CContainerVisualProxy::RemoveChild((CContainerVisualProxy *)v4[10], v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1078LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v11);
    v15 = v12;
  }
  else
  {
    std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::erase((__int64)(v4 + 11), &v21, (__int64)&v4[11][v9]);
    std::vector<_DWMCaptureWindowInformation>::erase((__int64)(v4 + 14), &v22, (__int64)&v4[14][4 * v8]);
    v14 = CCaptureManager::_AddWindowToFilteredCapture(v13, (__int64)(v4 + 3), (__int64 *)v18, (__int64)a2);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 1083LL;
    }
    else
    {
      v14 = CCaptureControllerProxy::SetWindowInfos(
              (CCaptureControllerProxy *)v4[4],
              (const struct _DWMCaptureWindowInformation *)v4[14],
              ((char *)v4[15] - (char *)v4[14]) >> 5);
      v15 = v14;
      if ( v14 >= 0 )
      {
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v19);
        goto LABEL_16;
      }
      v16 = 1086LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v14);
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v19);
  return v15;
}
