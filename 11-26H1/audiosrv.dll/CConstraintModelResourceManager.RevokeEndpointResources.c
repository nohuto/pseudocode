/*
 * XREFs of ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@@Z
 * Callers:
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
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
__int64 __fastcall CConstraintModelResourceManager::RevokeEndpointResources(
        _RTL_CRITICAL_SECTION *this,
        struct EndpointInfo *a2)
{
  int v4; // ebx
  const wchar_t *PrintableId; // rax
  __int64 v6; // r8
  const wchar_t *v7; // r9
  int v8; // r10d
  __int64 v9; // rcx
  _QWORD *p_Type; // rax
  __int64 v11; // rbp
  __int64 v12; // rcx
  LPCRITICAL_SECTION v14[5]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    PrintableId = EndpointInfo::GetPrintableId(a2);
    WPP_SF_SSd(*(_QWORD *)(v6 + 16), 0xCu, v6, PrintableId, v7, v8);
  }
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)v14,
    this + 2);
  p_Type = &this[3].DebugInfo->Type;
  v15 = p_Type;
  while ( p_Type )
  {
    v11 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v9, (__int64)p_Type);
    if ( EndpointInfo::operator==((__int64)a2, v11 + 304) )
    {
      ++v4;
      *(_DWORD *)(v11 + 292) = 1;
    }
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
      v12,
      &v15);
    p_Type = v15;
  }
  ATL::CCritSecLock::~CCritSecLock(v14);
  CConstraintModelResourceManager::ProcessRevokedResources(this);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_a5774a8bafb0327b6b857065801df2a8_Traceguids, v4);
  }
  return 0LL;
}
