/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x14016B980
 * Callers:
 *     NtfsFsdDispatchWait @ 0x14016B920 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x140215F70 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsGetVcbFromIrp @ 0x14001DA00 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016F940 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D56E0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsCommonDispatchOnNewStack @ 0x14026AE60 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(void *a1, PIRP Irp, char a3)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r14
  void *v9; // rcx
  signed int v10; // eax
  unsigned int VolumeInfo; // ebx
  char *v12; // rsi
  unsigned int Information; // eax
  unsigned int SecurityInfo; // eax
  unsigned int Ea; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v19; // [rsp+30h] [rbp-F8h]
  unsigned __int64 v20; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v39[32]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v40; // [rsp+F8h] [rbp-30h]
  PVOID StartContext; // [rsp+130h] [rbp+8h] BYREF
  PIRP v42; // [rsp+138h] [rbp+10h]
  unsigned __int64 v43; // [rsp+148h] [rbp+20h] BYREF

  v42 = Irp;
  LowLimit[1] = (unsigned __int64)Irp;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  StartContext = 0LL;
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  v8 = NtfsInitializeTopLevelIrp((__int64)v39, 0, VcbFromIrp);
  v9 = 0LL;
  if ( a1 )
  {
    StartContext = a1;
    v9 = a1;
  }
  if ( v9 )
    memset(v9, 0, 0x220uLL);
  v10 = NtfsInitializeIrpContextInternal(Irp, a3, 0, (__int64 *)&StartContext);
  VolumeInfo = v10;
  v19 = v10;
  if ( v10 >= 0 )
  {
    v12 = (char *)StartContext;
    *((_WORD *)StartContext + 1) = 648;
    NtfsUpdateIrpContextWithTopLevel((__int64)v12, v8);
    KeEnterCriticalRegion();
    while ( 1 )
    {
      if ( VolumeInfo == -1073741432 )
        NtfsCheckpointForLogFileFull(v12);
      if ( v12 )
        NtfsPreRequestProcessingExtend((__int64)v12, VolumeInfo);
      if ( v12[28] != 5 )
        break;
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x3000 )
      {
        Information = NtfsCommonQueryInformation((_DWORD)v12);
LABEL_14:
        VolumeInfo = Information;
        goto LABEL_53;
      }
      VolumeInfo = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonQueryInformation);
LABEL_53:
      if ( VolumeInfo != -1073741608 && VolumeInfo != -1073741432 )
      {
        KeLeaveCriticalRegion();
        return VolumeInfo;
      }
    }
    switch ( v12[28] )
    {
      case 7:
        v20 = 0LL;
        v43 = 0LL;
        IoGetStackLimits(&v43, &v20);
        if ( (unsigned __int64)&v20 - v43 <= 0x3000 )
          Ea = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonQueryEa);
        else
          Ea = NtfsCommonQueryEa(v12, Irp);
        VolumeInfo = Ea;
        goto LABEL_53;
      case 8:
        v21 = 0LL;
        v22 = 0LL;
        IoGetStackLimits(&v22, &v21);
        if ( (unsigned __int64)&v21 - v22 <= 0x3000 )
          v17 = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonSetEa);
        else
          v17 = NtfsCommonSetEa((int)v12);
        VolumeInfo = v17;
        goto LABEL_53;
      case 10:
        v33 = 0LL;
        v34 = 0LL;
        IoGetStackLimits(&v34, &v33);
        if ( (unsigned __int64)&v33 - v34 > 0x3000 )
        {
          VolumeInfo = NtfsCommonQueryVolumeInfo((_DWORD)v12);
          goto LABEL_53;
        }
        Information = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonQueryVolumeInfo);
        break;
      case 11:
        v35 = 0LL;
        v36 = 0LL;
        IoGetStackLimits(&v36, &v35);
        if ( (unsigned __int64)&v35 - v36 > 0x3000 )
          Information = NtfsCommonSetVolumeInfo((__int64)v12, (unsigned __int64)Irp);
        else
          Information = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonSetVolumeInfo);
        goto LABEL_14;
      case 14:
        v27 = 0LL;
        v28 = 0LL;
        IoGetStackLimits(&v28, &v27);
        if ( (unsigned __int64)&v27 - v28 > 0x3000 )
          Information = NtfsCommonDeviceControl((__int64)v12, Irp);
        else
          Information = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonDeviceControl);
        goto LABEL_14;
      case 20:
        v29 = 0LL;
        v30 = 0LL;
        IoGetStackLimits(&v30, &v29);
        if ( (unsigned __int64)&v29 - v30 <= 0x3000 )
          SecurityInfo = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonQuerySecurityInfo);
        else
          SecurityInfo = NtfsCommonQuerySecurityInfo(v12, Irp);
        VolumeInfo = SecurityInfo;
        goto LABEL_53;
      case 21:
        v31 = 0LL;
        v32 = 0LL;
        IoGetStackLimits(&v32, &v31);
        if ( (unsigned __int64)&v31 - v32 <= 0x3000 )
          v16 = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonSetSecurityInfo);
        else
          v16 = NtfsCommonSetSecurityInfo(v12, Irp);
        VolumeInfo = v16;
        goto LABEL_53;
      case 25:
        v23 = 0LL;
        v24 = 0LL;
        IoGetStackLimits(&v24, &v23);
        if ( (unsigned __int64)&v23 - v24 > 0x3000 )
          Information = NtfsCommonQueryQuota((__int64)v12, (unsigned __int64)Irp);
        else
          Information = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonQueryQuota);
        goto LABEL_14;
      case 26:
        v25 = 0LL;
        v26 = 0LL;
        IoGetStackLimits(&v26, &v25);
        if ( (unsigned __int64)&v25 - v26 > 0x3000 )
          Information = NtfsCommonSetQuota(v12, (unsigned __int64)Irp);
        else
          Information = NtfsCommonDispatchOnNewStack(v12, Irp, NtfsCommonSetQuota);
        goto LABEL_14;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x191C4Cu);
        v12 = (char *)StartContext;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000010, 0x191C4Du);
        NtfsExtendedCompleteRequestInternal((__int64)v12, (unsigned __int64)Irp, -1073741808, Irp != 0LL, 0);
        VolumeInfo = -1073741808;
        goto LABEL_53;
    }
    goto LABEL_14;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v10 < 0xFFFFFFED
    && v10 != -1073741802
    && v10 != -1073741807
    && (unsigned int)(v10 + 2147483643) > 1
    && v10 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 0x191BE5u);
  }
  NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)Irp, v19, Irp != 0LL, (VolumeInfo & 0x80000000) == 0);
  return v19;
}
