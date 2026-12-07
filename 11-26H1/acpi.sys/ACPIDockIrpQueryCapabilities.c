/*
 * XREFs of ACPIDockIrpQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     ACPISystemPowerQueryDeviceCapabilities
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpQueryCapabilities(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rax
  const char *v7; // rdi
  const char *v8; // rcx
  unsigned int v9; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 *v11; // rsi
  __int64 SecurityContext; // rdi
  int DeviceCapabilities; // eax
  const char *v14; // rcx
  __int128 v15; // xmm1
  const char *v16; // rdi
  __int64 v17; // rax
  const char *v18; // rdx
  __int64 v19; // rax
  char *IrpText; // rax
  const char *v21; // r8
  unsigned __int8 MinorFunction; // [rsp+B8h] [rbp+10h]

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = DeviceExtension;
  v5 = *(_QWORD *)(DeviceExtension + 184);
  if ( v5 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    v11 = *(__int64 **)(v5 + 760);
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    MinorFunction = CurrentStackLocation->MinorFunction;
    *(_DWORD *)(SecurityContext + 4) |= 0x1F0u;
    if ( AMLIIsNamedChildPresent(v11, 810173791) )
    {
      *(_DWORD *)(SecurityContext + 4) |= 8u;
    }
    if ( AMLIIsNamedChildPresent(v11, 826951007)
      || AMLIIsNamedChildPresent(v11, 843728223)
      || AMLIIsNamedChildPresent(v11, 860505439)
      || AMLIIsNamedChildPresent(v11, 877282655) )
    {
      *(_DWORD *)(SecurityContext + 4) |= 0x10000u;
    }
    DeviceCapabilities = ACPISystemPowerQueryDeviceCapabilities((_QWORD *)v4, SecurityContext);
    *(_DWORD *)(SecurityContext + 24) = 4;
    v9 = DeviceCapabilities;
    *(_DWORD *)(SecurityContext + 28) = 4;
    *(_DWORD *)(SecurityContext + 32) = 4;
    *(_OWORD *)(v4 + 508) = *(_OWORD *)SecurityContext;
    v15 = *(_OWORD *)(SecurityContext + 12);
    v16 = byte_140073290;
    *(_OWORD *)(v4 + 520) = v15;
    if ( DeviceCapabilities < 0 )
    {
      v17 = *(_QWORD *)(v4 + 8);
      v18 = byte_140073290;
      if ( (v17 & 0x200000000000LL) != 0 )
      {
        v14 = *(const char **)(v4 + 608);
        if ( (v17 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(v4 + 616);
        }
      }
      else
      {
        v14 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0xDu,
          (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
          v9,
          v4,
          v14,
          v18);
      }
    }
    v19 = *(_QWORD *)(v4 + 8);
    if ( (v19 & 0x200000000000LL) != 0 && (v19 & 0x400000000000LL) != 0 )
    {
      v16 = *(const char **)(v4 + 616);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText((__int64)v14, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0xEu,
        (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
        (char)a2,
        IrpText,
        v9,
        v4,
        v21,
        v16);
    }
  }
  else
  {
    v6 = *(_QWORD *)(DeviceExtension + 8);
    v7 = byte_140073290;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(v4 + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v7 = *(const char **)(v4 + 616);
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
        0xCu,
        (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
        (char)a2,
        v4,
        v8,
        v7);
    }
    v9 = -1073741823;
  }
  a2->IoStatus.Status = v9;
  IofCompleteRequest(a2, 0);
  return v9;
}
