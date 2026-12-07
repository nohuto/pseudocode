/*
 * XREFs of ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?QueryThumbnailSourceSize@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE@@@Z
 *     ?QueryThumbnailType@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILTYPE@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?_GetDestWidth@CThumbnailVisual@@AEAAHXZ
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?s_CalculateSWRUsageFlags@CThumbnailVisual@@SA?AU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@H_NK@Z
 */

__int64 __fastcall CThumbnailVisual::EnsureSecondaryWindowRepresentation(
        CThumbnailVisual *this,
        struct CSecondaryWindowRepresentation **a2)
{
  unsigned __int32 v2; // ebx
  CBaseObject **v3; // rsi
  __int64 v7; // rcx
  CWindowData *v8; // rcx
  enum DEVICE_SCALE_FACTOR v9; // ebp
  int DestWidth; // ebx
  int *v11; // rax
  CWindowData *v12; // r11
  signed __int32 v13; // eax
  HMONITOR v14; // rax
  void *v15; // [rsp+20h] [rbp-28h]
  enum DEVICE_SCALE_FACTOR v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (CBaseObject **)((char *)this + 336);
  if ( *((_QWORD *)this + 42) )
  {
    goto LABEL_2;
  }
  v7 = *((_QWORD *)this + 41);
  if ( !v7 )
  {
    goto LABEL_2;
  }
  v8 = *(CWindowData **)(v7 + 24);
  v9 = SCALE_100_PERCENT;
  v16 = SCALE_100_PERCENT;
  if ( CWindowData::IsImmersiveWindow(v8) )
  {
    v14 = MonitorFromRect((LPCRECT)(*(_QWORD *)(*((_QWORD *)this + 41) + 16LL) + 48LL), 2u);
    GetScaleFactorForMonitorImp((__int64)v14, &v16);
    v9 = v16;
  }
  DestWidth = CThumbnailVisual::_GetDestWidth(this);
  v11 = (int *)CThumbnailVisual::s_CalculateSWRUsageFlags(
                 (unsigned int *)&v16,
                 *(_DWORD *)(*((_QWORD *)this + 41) + 77LL),
                 *(_BYTE *)(*((_QWORD *)this + 41) + 32LL),
                 *(_DWORD *)(*((_QWORD *)this + 41) + 36LL));
  LODWORD(v15) = v9;
  v13 = CSecondaryWindowRepresentation::Create(
          *v11,
          ((unsigned __int64)this + 320) & -(__int64)(this != 0LL),
          v12,
          DestWidth,
          v15,
          v3);
  v2 = v13;
  if ( v13 >= 0 )
  {
LABEL_2:
    if ( a2 )
    {
      *a2 = *v3;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x216u, 0LL);
  }
  return v2;
}
