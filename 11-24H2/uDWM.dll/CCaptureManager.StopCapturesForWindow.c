/*
 * XREFs of ?StopCapturesForWindow@CCaptureManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?push_back@?$vector@UDWM_CAPTURE_TOKEN@@V?$allocator@UDWM_CAPTURE_TOKEN@@@std@@@std@@QEAAX$$QEAUDWM_CAPTURE_TOKEN@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWindowCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCaptureManager::StopCapturesForWindow(CCaptureManager *this, __int64 *a2)
{
  __int64 ***v4; // rdi
  __int64 **i; // rbx
  struct DWM_CAPTURE_TOKEN *v6; // rbx
  const struct DWM_CAPTURE_TOKEN *j; // rdi
  int v8; // eax
  unsigned int v9; // esi
  struct DWM_CAPTURE_TOKEN *v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v14; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v4 = (__int64 ***)*((_QWORD *)this + 2);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    if ( i[5] == a2 )
    {
      v14 = (char *)i[3];
      std::vector<DWM_CAPTURE_TOKEN>::push_back((__int64)v11, &v14);
    }
  }
  v6 = v11[0];
  for ( j = v11[0]; j != v11[1]; j = (const struct DWM_CAPTURE_TOKEN *)((char *)j + 8) )
  {
    v8 = CCaptureManager::StopWindowCapture(this, j);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        801LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)v8);
      if ( v6 )
      {
        std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)((v12 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      goto LABEL_15;
    }
  }
  if ( v6 )
  {
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)((v12 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v9 = 0;
LABEL_15:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v15);
  return v9;
}
