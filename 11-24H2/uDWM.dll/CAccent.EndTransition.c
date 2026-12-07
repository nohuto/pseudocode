/*
 * XREFs of ?EndTransition@CAccent@@QEAAJXZ
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?StopAnimation@CAccentTransition@@QEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccent::EndTransition(CAccent *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  struct CVisualProxy **v4; // rdx
  CBaseObject *v5; // rcx
  CMILRefCountBase *v6; // rcx
  CBaseObject *v7; // rcx
  unsigned int v8; // eax
  signed __int32 updated; // eax
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 272) )
  {
    v11 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v3 = *((_QWORD *)this + 40);
    if ( v3 )
    {
      CBaseObject::Release((CBaseObject *)(v3 + 8));
      *((_QWORD *)this + 40) = 0LL;
    }
    v4 = (struct CVisualProxy **)*((_QWORD *)this + 35);
    if ( v4 )
    {
      CContainerVisual::RemoveChild(this, v4);
    }
    v5 = (CBaseObject *)*((_QWORD *)this + 35);
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
    v6 = (CMILRefCountBase *)*((_QWORD *)this + 36);
    *((_QWORD *)this + 35) = v6;
    if ( v6 )
    {
      CMILRefCountBase::AddRef(v6);
    }
    v7 = (CBaseObject *)*((_QWORD *)this + 36);
    if ( v7 )
    {
      CBaseObject::Release(v7);
      *((_QWORD *)this + 36) = 0LL;
    }
    v8 = *((_DWORD *)this + 66);
    *((_DWORD *)this + 79) = v8;
    if ( (*((_BYTE *)this + 260) & 1) != 0 )
    {
      CAccent::s_clrCurrentAccentBackground = v8;
    }
    *((_OWORD *)this + 15) = *((_OWORD *)this + 16);
    *((_DWORD *)this + 63) = 0;
    *((_BYTE *)this + 272) = 0;
    *((_DWORD *)this + 64) = 6;
    updated = CAccent::_UpdateBackgroundGeometry(this);
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x263u, 0LL);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v11);
    }
    else
    {
      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    }
  }
  return v2;
}
