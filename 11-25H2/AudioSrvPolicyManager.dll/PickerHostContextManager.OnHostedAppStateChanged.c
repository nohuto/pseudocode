/*
 * XREFs of ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 * Callers:
 *     PbmReportHostedAppStateChange
 *     PbmReportHostedAppStateChange_2
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCPickerHostContext@@QEAAPEAXI@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?IsValidPickerHostContext@PickerHostContextManager@@YAHPEAVCPickerHostContext@@@Z
 *     ?NewNode@?$CAtlList@PEAVCPickerHostContext@@V?$CElementTraits@PEAVCPickerHostContext@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCPickerHostContext@@PEAV312@1@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PickerHostContextManager::OnHostedAppStateChanged(
        const unsigned __int16 *a1,
        CHostedAppInteractivity *a2,
        int a3,
        int a4,
        PickerHostContextManager **a5)
{
  int v5; // r12d
  int v6; // r13d
  struct CPickerHostContext *v7; // rdx
  PickerHostContextManager **v8; // r15
  CPickerHostContext *v9; // r14
  CPickerHostContext *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  CPickerHostContext *v13; // rdi
  __int64 *v14; // rax
  int v15; // edi
  int *v17; // rbx
  CPickerHostContext *v18; // [rsp+38h] [rbp-60h] BYREF
  CPickerHostContext *v19; // [rsp+40h] [rbp-58h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+48h] [rbp-50h]
  ATL::CAtlException *v21; // [rsp+50h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  EnterCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  v20 = &PickerHostContextManager::s_csPickerHostContextList;
  v8 = a5;
  v9 = *a5;
  if ( *a5 && (unsigned int)PickerHostContextManager::IsValidPickerHostContext(*a5, v7) )
  {
    goto LABEL_13;
  }
  v10 = (CPickerHostContext *)operator new(0x30uLL);
  v13 = v10;
  if ( v10 )
  {
    try
    {
      *((_QWORD *)v10 + 5) = 10LL;
      *(_QWORD *)v10 = 0LL;
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      v19 = v10;
      v9 = v10;
      v18 = v10;
      v14 = ATL::CAtlList<CPickerHostContext *,ATL::CElementTraits<CPickerHostContext *>>::NewNode(
              v11,
              (__int64 *)&v18,
              v12,
              PickerHostContextManager::s_PickerHostContextList);
      if ( PickerHostContextManager::s_PickerHostContextList )
      {
        *(_QWORD *)(PickerHostContextManager::s_PickerHostContextList + 8) = v14;
      }
      else
      {
        qword_180068F00 = (__int64)v14;
      }
      PickerHostContextManager::s_PickerHostContextList = (__int64)v14;
    }
    catch ( ATL::CAtlException *v21 )
    {
      v17 = (int *)v21;
      if ( *(_DWORD *)v21 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v15 = *v17;
      if ( *v17 < 0 )
      {
        CPickerHostContext::`scalar deleting destructor'((__int64 **)v19);
        goto LABEL_16;
      }
      v8 = a5;
      v5 = a4;
      v6 = a3;
      v9 = v18;
      v13 = v19;
    }
    *v8 = v13;
LABEL_13:
    v15 = CPickerHostContext::AddHostedAppInteractivityNotification(v9, a1, a2, v6, v5);
    if ( v15 >= 0 )
    {
      goto LABEL_21;
    }
    goto LABEL_16;
  }
  v15 = -2147024882;
LABEL_16:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_1c004e7844a83aef02453228989ecd61_Traceguids, v15);
  }
  AudPolicyLogError("PickerHostContextManager::OnHostedAppStateChanged", 80, v15);
LABEL_21:
  LeaveCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  return (unsigned int)v15;
}
