/*
 * XREFs of ??1DXGSYNCOBJECT@@IEAA@XZ
 * Callers:
 *     ??1DXGSYNCOBJECTSA@@QEAA@XZ
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidMmFreeFenceStorageSlot@VIDMM_EXPORT@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSYNCOBJECT::~DXGSYNCOBJECT(DXGSYNCOBJECT *this)
{
  VIDMM_EXPORT *v2; // rcx
  char v3; // r8
  void *v4; // rcx

  if ( (unsigned int)(*((_DWORD *)this + 101) - 5) <= 2 )
  {
    v2 = (VIDMM_EXPORT *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 33);
    v3 = (*((_BYTE *)this + 408) & 1) != 0 || (*((_DWORD *)this + 103) & 0x20) != 0;
    VIDMM_EXPORT::VidMmFreeFenceStorageSlot(v2, (DXGSYNCOBJECT *)((char *)this + 128), v3);
  }
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  if ( *((_DWORD *)this + 20) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1652;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_hSyncObjHandle == NULL", 1652LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1653;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_cReference == 0", 1653LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSYNCOBJECT *)((char *)this + 32));
  *((_QWORD *)this + 2) = 0LL;
}
