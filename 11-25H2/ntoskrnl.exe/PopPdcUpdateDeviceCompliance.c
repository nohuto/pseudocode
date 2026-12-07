/*
 * XREFs of PopPdcUpdateDeviceCompliance
 * Callers:
 *     PopPdcCsDeviceNotification
 * Callees:
 *     PopAcquirePolicyLock
 *     PopDiagTraceDeviceComplianceUpdate
 *     PopReleasePolicyLock
 */

void PopPdcUpdateDeviceCompliance()
{
  _DWORD *v0; // r8
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // ebp
  int *v4; // rsi
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  bool v8; // zf

  v0 = PopPdcDeviceList;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  while ( v0 != (_DWORD *)&PopPdcDeviceList )
  {
    v6 = v0[6];
    v7 = v2;
    v3 |= 1 << v6;
    v2 |= 1 << v6;
    v8 = *((_BYTE *)v0 + 32) == 0;
    v0 = *(_DWORD **)v0;
    if ( v8 )
    {
      v2 = v7;
    }
  }
  PopAcquirePolicyLock();
  v4 = &PopCsDeviceCompliance;
  do
  {
    if ( ((1 << v1) & v2) != 0 )
    {
      v5 = 1;
    }
    else
    {
      v5 = -((v3 & (1 << v1)) != 0);
    }
    if ( v5 != *v4 )
    {
      *v4 = v5;
      PopDiagTraceDeviceComplianceUpdate(v1, v5);
    }
    ++v1;
    ++v4;
  }
  while ( v1 < 5 );
  PopReleasePolicyLock();
}
