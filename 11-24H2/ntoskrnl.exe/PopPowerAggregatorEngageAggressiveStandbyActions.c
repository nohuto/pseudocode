/*
 * XREFs of PopPowerAggregatorEngageAggressiveStandbyActions
 * Callers:
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     PopAcquirePolicyLock
 *     PopIsRemoteDesktopEnabled
 *     PopNetSetConnectivityConstraint
 *     PopPdcEngagePhases
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopPowerAggregatorEngageAggressiveStandbyActions(char a1)
{
  unsigned int v2; // esi
  char v3; // r12
  char IsRemoteDesktopEnabled; // al
  char v5; // di
  char v6; // r14
  char v7; // r15
  bool v8; // al

  v2 = 58;
  PopAcquirePolicyLock();
  v3 = PopNetBIRequestActive;
  IsRemoteDesktopEnabled = PopIsRemoteDesktopEnabled();
  v5 = dword_140F0D0B8;
  v6 = 0;
  v7 = IsRemoteDesktopEnabled;
  if ( !dword_140F0D0B8 || a1 )
  {
    PopNetSetConnectivityConstraint(1);
    v6 = 1;
    v2 = (a1 != 0 ? 26 : 58) & 0xFFFFFFF7;
    if ( a1 )
    {
LABEL_14:
      v2 &= 0xFFFFFFED;
      PopAggressiveStandbyAppliedActions ^= (PopAggressiveStandbyEnabledActions ^ PopAggressiveStandbyAppliedActions) & 1;
      goto LABEL_15;
    }
LABEL_13:
    if ( dword_140F0D0BC != 1 )
    {
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  if ( dword_140F0D0B8 == 2 )
  {
    v8 = v3 != 0;
    if ( !v7 )
    {
      goto LABEL_10;
    }
    if ( dword_140E67AA0 == 1 )
    {
      v8 = 1;
    }
    if ( dword_140F0D06C || dword_140E67A94 != 1 && dword_140E67A98 != 1 )
    {
LABEL_10:
      if ( !v8 )
      {
        v6 = 1;
        PopNetSetConnectivityConstraint(7);
        v2 = 50;
        goto LABEL_13;
      }
    }
  }
LABEL_15:
  PopIdleWakeSkippingEnabled = 0;
  PopAggressiveStandbyAppliedActions ^= ((unsigned __int8)PopAggressiveStandbyEnabledActions ^ (unsigned __int8)PopAggressiveStandbyAppliedActions) & 4;
  KeTimerRebaseThresholdOnDripsExit = PopTimerRebaseThresholdRegValue;
  if ( v6 )
  {
    HIBYTE(word_140E27E58) |= 2u;
  }
  if ( v7 )
  {
    HIBYTE(word_140E27E58) |= 8u;
  }
  if ( v3 )
  {
    HIBYTE(word_140E27E58) |= 0x10u;
  }
  dword_140E27EA0 = 0;
  dword_140E27DA4 = PopTimerRebaseThresholdRegValue;
  HIBYTE(word_140E27E58) = HIBYTE(word_140E27E58) & 0x9F | (32 * (v5 & 3));
  PopReleasePolicyLock();
  return PopPdcEngagePhases(v2);
}
