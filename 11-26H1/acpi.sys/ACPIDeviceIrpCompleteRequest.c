/*
 * XREFs of ACPIDeviceIrpCompleteRequest
 * Callers:
 *     ACPIBusIrpSetSystemPowerComplete
 *     ACPIDockIrpSetSystemPowerComplete
 * Callees:
 *     ACPIInternalDecrementIrpReferenceCount
 *     WPP_RECORDER_SF_qLqss
 */

LONG __fastcall ACPIDeviceIrpCompleteRequest(_QWORD *a1, _IRP *a2, int a3)
{
  const char *v4; // rsi
  char v7; // dl
  const char *v8; // r8
  const char *v9; // rcx
  __int64 v11; // rax
  char v12; // dl
  const char *v13; // rax
  __int64 v14; // rcx

  v4 = byte_140073290;
  v7 = 0;
  v8 = byte_140073290;
  v9 = byte_140073290;
  if ( a1 )
  {
    v11 = a1[1];
    v7 = (char)a1;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v8 = (const char *)a1[76];
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v9 = (const char *)a1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x1Au,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      (char)a2,
      a3,
      v7,
      v8,
      v9);
  }
  if ( a3 < 0 )
  {
    v12 = 0;
    v13 = byte_140073290;
    if ( a1 )
    {
      v14 = a1[1];
      v12 = (char)a1;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v4 = (const char *)a1[76];
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v13 = (const char *)a1[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x1Bu,
        (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
        (char)a2,
        a3,
        v12,
        v4,
        v13);
    }
  }
  else
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  a2->IoStatus.Status = a3;
  IofCompleteRequest(a2, 0);
  return ACPIInternalDecrementIrpReferenceCount((__int64)a1);
}
