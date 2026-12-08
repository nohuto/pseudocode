/*
 * XREFs of RaidPowerPassToMiniPort
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     RaAdapterStartPowerIo
 *     RaInitializePower
 *     RaSrbSetMiniportContext
 *     WPP_SF_qqq
 *     WPP_SF_qqqD
 *     WPP_SF_qqqq
 */

__int64 __fastcall RaidPowerPassToMiniPort(PDEVICE_OBJECT a1, _IRP *a2, __int64 a3)
{
  char *DeviceExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v8; // rcx
  _WORD *v9; // rbx
  __int64 v10; // r8
  bool v11; // cf
  int v12; // ecx
  __int64 v13; // rax
  char *v14; // rcx
  _QWORD *v15; // r11
  unsigned int started; // eax
  unsigned int v17; // ebp
  _QWORD *v19; // r8
  __int64 v20; // [rsp+30h] [rbp-48h]
  _QWORD v21[4]; // [rsp+40h] [rbp-38h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v21[0] = 0LL;
  if ( *(_DWORD *)DeviceExtension == 1431193940 )
  {
    DeviceExtension = (char *)*((_QWORD *)DeviceExtension + 3);
  }
  v8 = *((_QWORD *)DeviceExtension + 569);
  v9 = DeviceExtension + 4384;
  if ( v8 )
  {
    goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      a2,
      DeviceExtension + 4384,
      DeviceExtension);
  }
  RaInitializePower((__int64)DeviceExtension, (__int64)a2);
  v8 = *((_QWORD *)DeviceExtension + 569);
  if ( v8 )
  {
LABEL_4:
    v21[2] = v8 + 48;
    v10 = v8 + 1200;
    DeviceExtension[4560] = 1;
    v21[3] = v8 + 944;
    v11 = DeviceExtension[4561] != 0;
    v21[1] = v8 + 1200;
    v12 = v11 ? 2304 : 256;
    if ( *(_DWORD *)DeviceExtension == 1314275652 )
    {
      v13 = (__int64)(DeviceExtension + 274);
    }
    else
    {
      v13 = (__int64)(DeviceExtension + 482);
      if ( *(_DWORD *)DeviceExtension != 1094997074 )
      {
        v13 = 98LL;
      }
    }
    if ( *(_BYTE *)v13 == 1 )
    {
      *((_DWORD *)DeviceExtension + 1102) = v12;
      *((_QWORD *)DeviceExtension + 560) = 0LL;
      *((_QWORD *)DeviceExtension + 558) = a2;
      *v9 = 8;
      DeviceExtension[4386] = 40;
      *((_DWORD *)DeviceExtension + 1098) = 1397899864;
      *((_DWORD *)DeviceExtension + 1099) = 1;
      *((_DWORD *)DeviceExtension + 1100) = 168;
      *((_DWORD *)DeviceExtension + 1101) = 36;
      *((_WORD *)DeviceExtension + 2210) = 2;
      *((_DWORD *)DeviceExtension + 1106) = *((_DWORD *)DeviceExtension + 1402);
      *((_DWORD *)DeviceExtension + 1126) = 144;
      *((_DWORD *)DeviceExtension + 1109) = 128;
      *((_QWORD *)DeviceExtension + 556) = 0LL;
      *((_DWORD *)DeviceExtension + 1111) = 0;
      *((_DWORD *)DeviceExtension + 1110) = 1;
      *((_WORD *)DeviceExtension + 2256) = 1;
      *((_DWORD *)DeviceExtension + 1129) = 4;
      *((_WORD *)DeviceExtension + 2257) = *((_WORD *)DeviceExtension + 28);
      *((_WORD *)DeviceExtension + 2260) = 0;
      DeviceExtension[4522] = 0;
      v14 = (char *)v9 + *((unsigned int *)DeviceExtension + 1126);
      *(_DWORD *)v14 = 97;
      *((_DWORD *)v14 + 1) = 12;
      *((_DWORD *)v14 + 4) = CurrentStackLocation->Parameters.Create.EaLength;
      *((_DWORD *)v14 + 3) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      v14[8] = 1;
    }
    else
    {
      *((_QWORD *)DeviceExtension + 554) = 0LL;
      DeviceExtension[4386] = 36;
      *((_QWORD *)DeviceExtension + 551) = 0LL;
      *((_DWORD *)DeviceExtension + 1100) = 0;
      *v9 = 88;
      *((_DWORD *)DeviceExtension + 1112) = CurrentStackLocation->Parameters.Create.EaLength;
      *((_DWORD *)DeviceExtension + 1098) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      *((_DWORD *)DeviceExtension + 1099) = v12;
      *((_DWORD *)DeviceExtension + 1101) = *((_DWORD *)DeviceExtension + 1402);
      *((_DWORD *)DeviceExtension + 1097) = 1;
    }
    RaSrbSetMiniportContext((int *)DeviceExtension, (__int64)(DeviceExtension + 4384), v10);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v19 = DeviceExtension + 4488;
      if ( DeviceExtension[4386] != 40 )
      {
        v19 = v15;
      }
      WPP_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        0x3Du,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a2,
        DeviceExtension + 4384,
        *v19,
        DeviceExtension);
    }
    started = RaAdapterStartPowerIo((__int64)a1, (__int64)a2, (__int64)(DeviceExtension + 4384), (__int64)v21, a3);
    v17 = started;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v20) = started;
      WPP_SF_qqqD(
        WPP_GLOBAL_Control->Logger,
        0x3Eu,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a2,
        DeviceExtension + 4384,
        DeviceExtension,
        v20);
    }
    return v17;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a2,
        DeviceExtension + 4384,
        DeviceExtension);
    }
    return 3221225495LL;
  }
}
