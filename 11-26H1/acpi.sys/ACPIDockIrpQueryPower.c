/*
 * XREFs of ACPIDockIrpQueryPower
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchPowerIrpSuccess
 *     ACPIInternalGetDeviceExtension
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIDockIrpQueryPower(ULONG_PTR a1, _IRP *a2)
{
  _QWORD *DeviceExtension; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  const char *v7; // rdx
  const char *v8; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // edx

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v5 = DeviceExtension[23];
  if ( !v5 )
  {
    v6 = DeviceExtension[1];
    v7 = byte_140073290;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v8 = (const char *)DeviceExtension[76];
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v7 = (const char *)DeviceExtension[77];
      }
    }
    else
    {
      v8 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x19u,
        (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
        (char)a2,
        (char)DeviceExtension,
        v8,
        v7);
    }
    goto LABEL_8;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->Parameters.Create.Options && CurrentStackLocation->Parameters.Create.EaLength == 7 )
  {
    v11 = ((CurrentStackLocation->Parameters.Read.Length >> 8) & 0xF) - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 != 1 )
            {
              goto LABEL_8;
            }
            v15 = 877282655;
          }
          else
          {
            v15 = 860505439;
          }
        }
        else
        {
          v15 = 843728223;
        }
      }
      else
      {
        v15 = 826951007;
      }
      if ( !AMLIIsNamedChildPresent(*(__int64 **)(v5 + 760), v15) )
      {
        a2->IoStatus.Status = -1073741823;
        IofCompleteRequest(a2, 0);
        return 259LL;
      }
    }
  }
LABEL_8:
  ACPIDispatchPowerIrpSuccess(a1, a2);
  return 259LL;
}
