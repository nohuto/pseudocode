/*
 * XREFs of ?OnProcessDisconnected@CCaptureManager@@UEAAJK@Z
 * Callers:
 *     ?OnProcessDisconnected@CWindowList@@UEAAJK@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?push_back@?$vector@UDWM_CAPTURE_TOKEN@@V?$allocator@UDWM_CAPTURE_TOKEN@@@std@@@std@@QEAAX$$QEAUDWM_CAPTURE_TOKEN@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StopFilteredDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StopWindowCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCaptureManager::OnProcessDisconnected(CCaptureManager *this, int a2)
{
  __int64 **v4; // rdi
  __int64 *i; // rbx
  struct DWM_CAPTURE_TOKEN *v6; // rbx
  const struct DWM_CAPTURE_TOKEN *v7; // rsi
  struct DWM_CAPTURE_TOKEN *v8; // r14
  int v9; // eax
  unsigned int v10; // edi
  __int64 **v11; // rdi
  __int64 *j; // rbx
  struct DWM_CAPTURE_TOKEN *v13; // rbx
  const struct DWM_CAPTURE_TOKEN *v14; // rdi
  struct DWM_CAPTURE_TOKEN *v15; // rsi
  int v16; // eax
  int v17; // r14d
  __int64 **v18; // rdi
  __int64 *k; // rbx
  struct DWM_CAPTURE_TOKEN *v20; // rbx
  const struct DWM_CAPTURE_TOKEN *m; // rsi
  int v22; // eax
  struct DWM_CAPTURE_TOKEN *v24[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v25; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  char *v27; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+90h] [rbp+50h] BYREF

  v28 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  v4 = (__int64 **)*((_QWORD *)this + 2);
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 7) == a2 )
    {
      v27 = (char *)i[3];
      std::vector<DWM_CAPTURE_TOKEN>::push_back((__int64)v24, &v27);
    }
  }
  v6 = v24[0];
  v7 = v24[0];
  v8 = v24[1];
  while ( v7 != v8 )
  {
    v9 = CCaptureManager::StopWindowCapture(this, v7);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        752LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)v9);
      if ( v6 )
      {
        std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)((v25 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL));
      }
LABEL_26:
      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
      return v10;
    }
    v7 = (const struct DWM_CAPTURE_TOKEN *)((char *)v7 + 8);
  }
  if ( v6 != v8 )
  {
    v8 = v6;
  }
  v24[1] = v8;
  v11 = (__int64 **)*((_QWORD *)this + 10);
  for ( j = *v11; j != (__int64 *)v11; j = (__int64 *)*j )
  {
    if ( *((_DWORD *)j + 7) == a2 )
    {
      v27 = (char *)j[3];
      std::vector<DWM_CAPTURE_TOKEN>::push_back((__int64)v24, &v27);
    }
  }
  v13 = v24[0];
  v14 = v24[0];
  v15 = v24[1];
  while ( v14 != v15 )
  {
    v16 = CCaptureManager::StopDisplayCapture(this, v14);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        766LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)v16);
      if ( v13 )
      {
        std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v25 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      v10 = v17;
      goto LABEL_26;
    }
    v14 = (const struct DWM_CAPTURE_TOKEN *)((char *)v14 + 8);
  }
  if ( v13 != v15 )
  {
    v15 = v13;
  }
  v24[1] = v15;
  v18 = (__int64 **)*((_QWORD *)this + 18);
  for ( k = *v18; k != (__int64 *)v18; k = (__int64 *)*k )
  {
    if ( *((_DWORD *)k + 7) == a2 )
    {
      v27 = (char *)k[3];
      std::vector<DWM_CAPTURE_TOKEN>::push_back((__int64)v24, &v27);
    }
  }
  v20 = v24[0];
  for ( m = v24[0]; m != v24[1]; m = (const struct DWM_CAPTURE_TOKEN *)((char *)m + 8) )
  {
    v22 = CCaptureManager::StopFilteredDisplayCapture(this, m);
    v10 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        780LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)v22);
      if ( v20 )
      {
        std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)((v25 - (_QWORD)v20) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      goto LABEL_43;
    }
  }
  if ( v20 )
  {
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)((v25 - (_QWORD)v20) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v10 = 0;
LABEL_43:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v28);
  return v10;
}
