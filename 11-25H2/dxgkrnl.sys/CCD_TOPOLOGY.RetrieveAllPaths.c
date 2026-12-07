/*
 * XREFs of ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 * Callers:
 *     DxgkGetPathsModality
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?RetrieveAllPaths@CCD_BTL@@QEAAJPEAVCCD_TOPOLOGY@@PEAG@Z
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::RetrieveAllPaths(CCD_TOPOLOGY *this, unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // rsi
  bool v6; // di
  __int64 (__fastcall ***v7)(CCD_BTL *, int *); // rax
  int v8; // ebx
  bool v10; // [rsp+70h] [rbp+18h] BYREF

  v4 = DxgkAcquireSessionModeChangeLock(0);
  v5 = v4;
  v6 = v4 >= 0;
  v10 = v4 >= 0;
  if ( v4 < 0 )
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 943;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  v7 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
  LODWORD(v5) = CCD_BTL::RetrieveAllPaths(v7, this, a2);
  if ( (int)v5 < 0 )
  {
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v10);
    return (unsigned int)v5;
  }
  LODWORD(v5) = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(this, this);
  if ( (int)v5 < 0 )
  {
LABEL_9:
    if ( v6 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    return (unsigned int)v5;
  }
  v8 = CCD_TOPOLOGY::FillPathsTargetFlags(this);
  if ( v8 >= 0 )
  {
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v10);
  }
  else if ( v6 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return (unsigned int)v8;
}
