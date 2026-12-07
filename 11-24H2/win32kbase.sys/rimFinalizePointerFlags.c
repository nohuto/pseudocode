/*
 * XREFs of rimFinalizePointerFlags
 * Callers:
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmGetButtonContact
 *     RIMCmIsButtonContactActiveAndNotSuppressed
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsSuppressedContactMarkedForDelivery
 *     RIMCmShouldDeliverSuppressedContactEndState
 *     rimPenButtonsPolicyApply
 */

__int64 __fastcall rimFinalizePointerFlags(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // r10d
  int *v4; // rdi
  int v5; // r9d
  bool v9; // si
  bool v10; // r14
  int v11; // ecx
  int *v12; // rdx
  int v13; // ecx
  int v14; // ecx
  __int64 result; // rax
  __int64 v16; // rax
  int v17; // eax
  int v18; // esi

  v3 = a3[671];
  v4 = a3 + 611;
  v5 = a3[611];
  v9 = (v3 & 4) == 0 && (v5 & 4) != 0;
  v10 = (v3 & 4) != 0 && (v5 & 4) == 0;
  if ( !(unsigned int)RIMCmIsContactDeliveringPointerData((__int64)a3)
    && (unsigned int)RIMCmIsContactSuppressed((__int64)a3)
    && (unsigned int)RIMCmIsSuppressedContactMarkedForDelivery((__int64)a3) )
  {
    if ( (unsigned int)RIMCmShouldDeliverSuppressedContactEndState(a2, (__int64)a3)
      || (v17 = 0x2000000, (*v4 & 0x1000000) == 0) )
    {
      v17 = 0;
    }
    *v4 = v17;
  }
  else
  {
    if ( (a3[591] & 4) != 0 )
    {
      *v4 &= ~0x2000000u;
      v11 = *v4;
      v4 = a3 + 611;
    }
    else
    {
      v11 = a3[611];
    }
    if ( (a3[2] & 0x10) != 0 )
    {
      v12 = v4;
    }
    else
    {
      v12 = a3 + 611;
      *v4 = v11 | 0x4000;
      a3[8] |= 1u;
    }
    v13 = *v4;
    if ( v9 )
    {
      v14 = v13 | 0x10000;
    }
    else if ( v10 )
    {
      v14 = v13 | 0x40000;
    }
    else
    {
      v14 = v13 | 0x20000;
    }
    *v4 = v14;
    if ( (a3[8] & 8) != 0 )
    {
      *v12 = v14 | 0x4000000;
      v16 = *(_QWORD *)(a1 + 480);
      if ( v16 == a2 )
      {
        if ( *(_DWORD **)(v16 + 1032) != a3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1769);
          v12 = a3 + 611;
        }
        *v12 |= 0x2000u;
      }
    }
  }
  result = (unsigned int)a3[8];
  if ( (result & 4) == 0 )
  {
    if ( (unsigned int)RIMCmIsButtonContactActiveAndNotSuppressed(a2) )
    {
      v18 = *(_DWORD *)(RIMCmGetButtonContact(a2) + 2444);
      if ( (v18 & 0x10) != 0 )
      {
        if ( (v18 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1786);
        }
        a3[611] |= 0x10u;
      }
      if ( (v18 & 0x20) != 0 )
      {
        if ( (v18 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1791);
        }
        a3[611] |= 0x20u;
      }
      if ( (v18 & 0x40) != 0 )
      {
        if ( (v18 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1796);
        }
        a3[611] |= 0x40u;
      }
    }
    result = (unsigned int)(*(_DWORD *)(a2 + 24) - 5);
    if ( (unsigned int)result <= 1 )
    {
      result = rimPenButtonsPolicyApply(a2, (__int64)a3);
    }
  }
  a3[611] &= ~0x1000000u;
  return result;
}
