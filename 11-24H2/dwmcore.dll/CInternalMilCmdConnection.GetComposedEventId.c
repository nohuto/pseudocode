/*
 * XREFs of ?GetComposedEventId@CInternalMilCmdConnection@@QEAAJPEAI@Z
 * Callers:
 *     ?MilCompositionEngine_GetComposedEventId@@YAJPEAI@Z
 * Callees:
 *     ??1?$CWriteGuard@VCReadWriteLock@@@@QEAA@XZ
 *     ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 *     ?OpenComposedEvent@@YAJIKPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInternalMilCmdConnection::GetComposedEventId(RTL_SRWLOCK *this, unsigned int *a2)
{
  int CompositionId; // edi
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  CompositionId = DwmQueryCompositionId();
  v10 = this + 16;
  CReadWriteLock::AcquireExclusive(this + 16);
  if ( this[2].Ptr || (v6 = OpenComposedEvent(CompositionId, v5, &this[2].Ptr), v7 = v6, v6 >= 0) )
  {
    *a2 = CompositionId;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\internalmilcmdconnection.cpp",
      (const char *)(unsigned int)v6);
  }
  CWriteGuard<CReadWriteLock>::~CWriteGuard<CReadWriteLock>((__int64 *)&v10);
  return v7;
}
