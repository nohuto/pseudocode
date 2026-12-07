/*
 * XREFs of ?QueryAutoRotationState@CRotationMgr@@QEAA?AW4tagAR_STATE@@XZ
 * Callers:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RotationLockTogglePressed@CRotationMgr@@UEAAXXZ
 *     QueryAutoRotationState
 * Callees:
 *     _guard_dispatch_icall
 *     IsRemoteConnection
 */

__int64 __fastcall CRotationMgr::QueryAutoRotationState(CRotationMgr *this)
{
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  int v5; // edx
  unsigned int v6; // r8d
  __int64 result; // rax

  if ( *((_DWORD *)this + 7) )
  {
    (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 24LL))(this);
  }
  v2 = IsRemoteConnection((__int64)this) ? 4 : 0;
  v3 = v2 | 1;
  if ( *((_DWORD *)this + 2) )
  {
    v3 = v2;
  }
  if ( *((_DWORD *)this + 9) || *((_DWORD *)this + 8) )
  {
    v3 |= 8u;
  }
  v4 = v3 | 0x10;
  if ( *((_DWORD *)this + 4) )
  {
    v4 = v3;
  }
  v5 = v4 | 0x40;
  if ( !*((_DWORD *)this + 5) )
  {
    v5 = v4;
  }
  v6 = v5 | 0x80;
  if ( !*((_DWORD *)this + 6) )
  {
    v6 = v5;
  }
  result = v6 | 0x20;
  if ( !*((_DWORD *)this + 7) )
  {
    return v6;
  }
  return result;
}
