/*
 * XREFs of ?UpdateCountOfPeriodicitySensitiveClients@CBaseStreamGroupProxy@@IEAAXH@Z
 * Callers:
 *     ?OnConnectedToStream@CSharedStreamGroupProxy@@IEAAXPEAUIAudioStreamInfo@@@Z
 *     ?OnDisconnectedFromStream@CSharedStreamGroupProxy@@IEAAXPEAUIAudioStreamInfo@@@Z
 *     ?OnProcessSubmixSensitivityToPeriodicityChanged@CBaseStreamGroupProxy@@UEAAXPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseStreamGroupProxy::UpdateCountOfPeriodicitySensitiveClients(_RTL_CRITICAL_SECTION *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  int DebugInfo; // edx
  int v6; // eax
  ULONG_PTR SpinCount; // rcx

  v4 = this + 3;
  EnterCriticalSection(this + 3);
  DebugInfo = (int)this[4].DebugInfo;
  v6 = DebugInfo + a2;
  LODWORD(this[4].DebugInfo) = DebugInfo + a2;
  SpinCount = this[2].SpinCount;
  if ( SpinCount && DebugInfo != v6 && (!DebugInfo || !v6) )
  {
    (*(void (__fastcall **)(ULONG_PTR, _RTL_CRITICAL_SECTION *))(*(_QWORD *)SpinCount + 128LL))(SpinCount, this);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
