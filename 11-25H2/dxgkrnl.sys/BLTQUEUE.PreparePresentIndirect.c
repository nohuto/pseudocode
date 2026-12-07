/*
 * XREFs of ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 *     ?GetSdrWhiteLevel@@YAJIPEAVADAPTER_DISPLAY@@AEAI@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_ba79fcfcec50c3cbcb883a4aee59b6f6____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_ba79fcfcec50c3cbcb883a4aee59b6f6_::operator()
 *     DXGKCALLONEXIT__lambda_ba79fcfcec50c3cbcb883a4aee59b6f6___
 *     DxgkLogInternalTriageEvent
 *     Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall BLTQUEUE::PreparePresentIndirect(
        BLTQUEUE *this,
        struct DXGCONTEXT *a2,
        const struct _D3DKMT_PRESENT *a3,
        const struct _DXGKARG_PRESENT *a4,
        struct COREDEVICEACCESS *a5,
        struct BLTENTRY *a6)
{
  __int64 v9; // r8
  struct DXGSWAPCHAIN **v10; // rax
  struct DXGSWAPCHAIN *v11; // rcx
  bool v13; // zf
  unsigned int v14; // r15d
  unsigned int v15; // esi
  unsigned int *v16; // rax
  int SetMetaDataInternal; // eax
  D3DKMT_PRESENT_RGNS *pPresentRegions; // rax
  UINT DirtyRectCount; // ecx
  RECT *pDirtyRects; // rax
  struct DXGSWAPCHAIN **v21; // rcx
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // ecx
  struct ADAPTER_DISPLAY *v28; // rdx
  unsigned int v29; // ebx
  struct DXGSWAPCHAIN **v30; // rcx
  int v31; // eax
  int SdrWhiteLevel; // [rsp+50h] [rbp-B0h] BYREF
  struct _D3DKMT_GETSETSWAPCHAINMETADATA v33; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+80h] [rbp-80h] BYREF
  int *v35[2]; // [rsp+90h] [rbp-70h] BYREF
  char v36; // [rsp+A0h] [rbp-60h]
  _QWORD v37[12]; // [rsp+B0h] [rbp-50h] BYREF

  *((_QWORD *)&v34 + 1) = this;
  *(_QWORD *)&v34 = &SdrWhiteLevel;
  SdrWhiteLevel = 0;
  DXGKCALLONEXIT__lambda_ba79fcfcec50c3cbcb883a4aee59b6f6_((__int64)v35, &v34);
  v10 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  if ( !v10 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1605;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present to Indirect display does not have a shared swapchain to present to",
      1605LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v29 = -1073741823;
    SdrWhiteLevel = -1073741823;
    goto LABEL_28;
  }
  v11 = *v10;
  if ( !*((_DWORD *)*v10 + 58) )
  {
    v13 = (*(_DWORD *)(v9 + 88) & 0x400000) == 0;
    v33.bProducer = 1;
    v14 = 0;
    v33.bSetMetaData = 1;
    v15 = 0;
    v33.hNtSwapChain = 0LL;
    *(_QWORD *)&v33.DataCopied = 0LL;
    v33.bGlobalMetaData = 0;
    if ( !v13 )
    {
      v16 = *(unsigned int **)(v9 + 1440);
      if ( v16 )
      {
        v15 = v16[4];
        v14 = *v16;
        if ( v15 )
        {
          v33.pBuffer = (PVOID)*((_QWORD *)v16 + 3);
          v33.BufferSize = 24 * v15;
          SetMetaDataInternal = SwapChainGetSetMetaDataInternal(v11, &v33, 16 * v14 + 84, 0);
          SdrWhiteLevel = SetMetaDataInternal;
          if ( SetMetaDataInternal < 0 )
          {
            WdLogSingleEntry1(3LL, SetMetaDataInternal);
            WdLogGlobalForLineNumber = 1518;
            SdrWhiteLevel = 0;
          }
        }
        pPresentRegions = a3->pPresentRegions;
        DirtyRectCount = pPresentRegions->DirtyRectCount;
        if ( pPresentRegions->DirtyRectCount )
        {
          pDirtyRects = (RECT *)pPresentRegions->pDirtyRects;
          v33.BufferSize = 16 * DirtyRectCount;
          v21 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
          v33.pBuffer = pDirtyRects;
          v22 = SwapChainGetSetMetaDataInternal(*v21, &v33, 0x54u, 0);
          SdrWhiteLevel = v22;
          if ( v22 < 0 )
          {
            WdLogSingleEntry1(3LL, v22);
            WdLogGlobalForLineNumber = 1533;
            SdrWhiteLevel = 0;
          }
        }
      }
    }
    memset(v37, 0, 0x54uLL);
    HIDWORD(v37[1]) = a3->PresentCount;
    v37[2] = __PAIR64__(v15, v14);
    v37[3] = 0LL;
    LODWORD(v37[6]) = 0;
    if ( !a2 )
    {
      goto LABEL_23;
    }
    v23 = *((_QWORD *)a2 + 2);
    if ( !v23 )
    {
      goto LABEL_23;
    }
    v24 = *(_QWORD *)(v23 + 1896);
    if ( !v24 )
    {
      goto LABEL_23;
    }
    v25 = PopulateHDRMetadataFromDisplay(
            a3->VidPnSourceId,
            *(struct ADAPTER_DISPLAY **)(v24 + 3168),
            (struct _D3DDDI_HDR_METADATA_HDR10 *)((char *)&v37[6] + 4),
            (enum _D3DDDI_HDR_METADATA_TYPE *)&v37[6]);
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(3LL, v25);
      WdLogGlobalForLineNumber = 1562;
    }
    IsEnabledDeviceUsageNoInline = Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_IsEnabledDeviceUsageNoInline();
    VidPnSourceId = a3->VidPnSourceId;
    v28 = *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 1896LL) + 3168LL);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (int)GetSdrWhiteLevel(VidPnSourceId, v28, (unsigned int *)&v37[10]) < 0 )
      {
        LODWORD(v37[10]) = 80;
      }
      goto LABEL_23;
    }
    SdrWhiteLevel = GetSdrWhiteLevel(VidPnSourceId, v28, (unsigned int *)&v37[10]);
    v29 = SdrWhiteLevel;
    if ( SdrWhiteLevel >= 0 )
    {
LABEL_23:
      v30 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
      v33.pBuffer = (char *)&v37[1] + 4;
      v33.BufferSize = 72;
      v31 = SwapChainGetSetMetaDataInternal(*v30, &v33, 0xCu, 0);
      v29 = v31;
      SdrWhiteLevel = v31;
      if ( v31 < 0 )
      {
        WdLogSingleEntry1(3LL, v31);
        WdLogGlobalForLineNumber = 1593;
        v29 = 0;
        SdrWhiteLevel = 0;
      }
      if ( *((_DWORD *)this + 724) )
      {
        v29 = BLTQUEUE::CompletePresentIndirectInternal(this, a6, 0LL);
        SdrWhiteLevel = v29;
      }
    }
LABEL_28:
    DXGKCALLONEXIT__lambda_ba79fcfcec50c3cbcb883a4aee59b6f6____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v35);
    return v29;
  }
  if ( v36 )
  {
    lambda_ba79fcfcec50c3cbcb883a4aee59b6f6_::operator()(v35);
  }
  return 0LL;
}
