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
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PickerHostContextManager::OnHostedAppStateChanged(
        unsigned __int16 *a1,
        _RTL_CRITICAL_SECTION *a2,
        int a3,
        int a4,
        PickerHostContextManager **a5)
{
  int v5; // esi
  int v6; // r14d
  _RTL_CRITICAL_SECTION *v7; // r15
  unsigned __int16 *v8; // r12
  struct CPickerHostContext *v9; // rdx
  PickerHostContextManager **v10; // r13
  PickerHostContextManager *v11; // rbx
  int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // rax
  ATL::CAtlException *v17; // rbx
  int v18; // [rsp+30h] [rbp-68h]
  PickerHostContextManager *v19; // [rsp+38h] [rbp-60h] BYREF
  CPickerHostContext *v20; // [rsp+40h] [rbp-58h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+48h] [rbp-50h]
  ATL::CAtlException *v22; // [rsp+50h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  EnterCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  v21 = &PickerHostContextManager::s_csPickerHostContextList;
  v10 = a5;
  v11 = *a5;
  if ( !*a5 || !(unsigned int)PickerHostContextManager::IsValidPickerHostContext(*a5, v9) )
  {
    v11 = (PickerHostContextManager *)operator new(0x30uLL);
    if ( !v11 )
    {
      v12 = -2147024882;
      goto LABEL_16;
    }
    try
    {
      *((_QWORD *)v11 + 5) = 10LL;
      *(_QWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 1) = 0LL;
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 3) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      v20 = v11;
      v19 = v11;
      v16 = ATL::CAtlList<CPickerHostContext *,ATL::CElementTraits<CPickerHostContext *>>::NewNode(
              v14,
              (__int64 *)&v19,
              v15,
              PickerHostContextManager::s_PickerHostContextList);
      if ( PickerHostContextManager::s_PickerHostContextList )
      {
        *(_QWORD *)(PickerHostContextManager::s_PickerHostContextList + 8) = v16;
      }
      else
      {
        qword_180068E90 = (__int64)v16;
      }
      PickerHostContextManager::s_PickerHostContextList = (__int64)v16;
    }
    catch ( ATL::CAtlException *v22 )
    {
      v17 = v22;
      if ( *(_DWORD *)v22 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v18 = *(_DWORD *)v17;
      v12 = *(_DWORD *)v17;
      if ( v18 < 0 )
      {
        CPickerHostContext::`scalar deleting destructor'((__int64 **)v20);
        goto LABEL_16;
      }
      v10 = a5;
      v5 = a4;
      v6 = a3;
      v7 = a2;
      v8 = a1;
      v11 = v19;
    }
    *v10 = v20;
  }
  v12 = CPickerHostContext::AddHostedAppInteractivityNotification(v11, v8, v7, v6, v5);
  if ( v12 < 0 )
  {
LABEL_16:
    AudPolicyLogError("PickerHostContextManager::OnHostedAppStateChanged", 77, v12);
  }
  LeaveCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  return (unsigned int)v12;
}
