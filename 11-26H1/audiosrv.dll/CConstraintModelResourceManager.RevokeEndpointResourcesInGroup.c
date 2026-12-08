/*
 * XREFs of ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?DoReacquireResourceGroup@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??8EndpointInfo@@QEBA_NAEBV0@@Z
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     ?GetPrintableId@EndpointInfo@@QEBAPEBGXZ
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 *     WPP_SF_d
 *     WPP_SF_SSd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConstraintModelResourceManager::RevokeEndpointResourcesInGroup(
        _RTL_CRITICAL_SECTION *this,
        struct EndpointInfo *a2,
        int a3)
{
  int v6; // edi
  const wchar_t *PrintableId; // rax
  __int64 v8; // r10
  const wchar_t *v9; // r8
  int v10; // r9d
  __int64 v11; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  LPCRITICAL_SECTION v16[5]; // [rsp+30h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION_DEBUG *v17; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    PrintableId = EndpointInfo::GetPrintableId(a2);
    WPP_SF_SSd(*(_QWORD *)(v8 + 16), 0xEu, (__int64)v9, PrintableId, v9, v10);
  }
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (struct _GUID *)v16,
    this + 2);
  DebugInfo = this[3].DebugInfo;
  v17 = DebugInfo;
  while ( DebugInfo )
  {
    v13 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v11, (__int64)DebugInfo);
    if ( EndpointInfo::operator==((__int64)a2, v13 + 304) && *(_DWORD *)(v13 + 436) )
    {
      ++v6;
      *(_DWORD *)(v13 + 292) = 1;
    }
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
      v14,
      (_QWORD **)&v17);
    DebugInfo = v17;
  }
  ATL::CCritSecLock::~CCritSecLock(v16);
  if ( a3 )
  {
    CConstraintModelResourceManager::ProcessRevokedResources(this);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_a5774a8bafb0327b6b857065801df2a8_Traceguids, v6);
  }
  return 0LL;
}
