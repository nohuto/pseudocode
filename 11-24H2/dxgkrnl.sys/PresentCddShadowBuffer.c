/*
 * XREFs of ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 * Callers:
 *     ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkpBlitA8R8R8G8@@YAJPEAEJJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@0JPEBUtagRECT@@PEAU2@3@Z
 *     ?GetCddAllocationHandles@ADAPTER_DISPLAY@@QEBAXIPEAI0@Z
 *     ?GetCddDisplayMode@ADAPTER_DISPLAY@@QEBAAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?GetCddShadowPitch@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetShadowBufferDirtyRect@@YAEPEAUtagRECT@@II@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?PresentDisplayOnlyCdd@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?PresentQualcommPanelRefreshWorkaround@@YAXPEAVDXGCONTEXT@@PEAVDXGADAPTER@@I@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall PresentCddShadowBuffer(struct DXGCONTEXT *a1, struct DXGHWQUEUE *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v4; // r15d
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int CddShadowPitch; // eax
  ADAPTER_DISPLAY *v14; // rcx
  const struct _D3DKMT_DISPLAYMODE *CddDisplayMode; // rax
  __int64 v16; // rcx
  unsigned __int32 Width; // r12d
  unsigned __int32 Height; // r13d
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v19; // ebx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v20; // eax
  struct DXGGLOBAL *Global; // rax
  int *v22; // rbx
  int v23; // eax
  int v24; // r9d
  int v25; // r8d
  int v26; // edx
  LONG v27; // r12d
  struct tagRECT v28; // xmm6
  LONG v29; // r8d
  int left; // r9d
  LONG v31; // edx
  int v32; // ecx
  LONG v33; // r10d
  LONG v34; // ecx
  unsigned __int32 right; // ecx
  unsigned __int32 top; // r11d
  unsigned __int32 bottom; // eax
  unsigned __int8 *v38; // r13
  unsigned __int32 v39; // edi
  unsigned int v40; // esi
  int v41; // eax
  __int64 v42; // r8
  unsigned __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rcx
  ADAPTER_DISPLAY *v46; // rcx
  __int64 v47; // rbx
  unsigned int v48; // r14d
  int v49; // eax
  __int64 v50; // rbx
  unsigned int v51; // [rsp+58h] [rbp-B0h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v53[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct DXGCONTEXT *v54; // [rsp+68h] [rbp-A0h] BYREF
  int v55; // [rsp+70h] [rbp-98h]
  unsigned int v56; // [rsp+74h] [rbp-94h]
  struct _D3DKMT_UNLOCK v57; // [rsp+78h] [rbp-90h] BYREF
  __int64 v58; // [rsp+88h] [rbp-80h] BYREF
  char v59; // [rsp+90h] [rbp-78h]
  char v60[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-68h]
  char v62; // [rsp+A8h] [rbp-60h]
  struct _D3DKMT_LOCK v63; // [rsp+B0h] [rbp-58h] BYREF
  struct _DXGKARG_PRESENT_DISPLAYONLY v64; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v65[8]; // [rsp+128h] [rbp+20h] BYREF
  _D3DKMT_SUBMITPRESENTTOHWQUEUE v66; // [rsp+168h] [rbp+60h] BYREF
  struct tagRECT v67; // [rsp+748h] [rbp+640h] BYREF
  struct tagRECT v68; // [rsp+758h] [rbp+650h] BYREF
  unsigned __int8 *v69[2]; // [rsp+768h] [rbp+660h] BYREF
  struct tagRECT v70; // [rsp+778h] [rbp+670h] BYREF
  char v71[8]; // [rsp+788h] [rbp+680h] BYREF
  char v72[64]; // [rsp+790h] [rbp+688h] BYREF
  char v73[88]; // [rsp+7D0h] [rbp+6C8h] BYREF

  v3 = a3;
  v56 = a3;
  v53[1] = 0;
  v51 = 0;
  *(_QWORD *)&v57.hDevice = a2;
  v54 = a1;
  v4 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 368);
  if ( !v4 )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)v54 + 2);
  v7 = *(_QWORD *)(v6 + 1896);
  *(_QWORD *)&v70.left = v7;
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
    (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v58,
    (struct DXGDEVICE *)v6);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v65,
    &v54,
    1u,
    v8,
    1);
  if ( !v65[0] )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4871;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PresentCddShadowBuffer: Out of memory - could not initialize context array lock exclusive",
      4871LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v65);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v58);
    return 3221225495LL;
  }
  v61 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL);
  v62 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v71, v6, 1, v9, 0);
  v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v71, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(4LL, v10, v6);
    WdLogGlobalForLineNumber = 4881;
    COREACCESS::~COREACCESS((COREACCESS *)v73);
    COREACCESS::~COREACCESS((COREACCESS *)v72);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v65);
    if ( v59 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v58 + 136));
      KeLeaveCriticalRegion();
    }
    return v11;
  }
  ADAPTER_DISPLAY::GetCddAllocationHandles(*(ADAPTER_DISPLAY **)(v7 + 3168), v3, &v53[1], &v51);
  if ( !v53[1] || !v51 )
  {
    v12 = ADAPTER_DISPLAY::DelayCreateCddAllocations(
            *(ADAPTER_DISPLAY **)(v7 + 3168),
            (struct DXGDEVICE *)v6,
            v3,
            &v53[1],
            &v51,
            (struct COREDEVICEACCESS *)v71);
    v11 = v12;
    if ( v12 == -1073741637 )
    {
      v11 = -1071775482;
      WdLogSingleEntry3(4LL, v7, v3, -1071775482LL);
      WdLogGlobalForLineNumber = 4901;
LABEL_18:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v71);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v65);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v58);
      return v11;
    }
    if ( v12 < 0 )
    {
      WdLogSingleEntry3(4LL, v7, v3, v12);
      WdLogGlobalForLineNumber = 4909;
      goto LABEL_18;
    }
  }
  CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(*(ADAPTER_DISPLAY **)(v7 + 3168), v3);
  v14 = *(ADAPTER_DISPLAY **)(v7 + 3168);
  v53[0] = CddShadowPitch;
  CddDisplayMode = ADAPTER_DISPLAY::GetCddDisplayMode(v14, v3);
  v16 = *(_QWORD *)(v7 + 3168);
  v69[0] = (unsigned __int8 *)CddDisplayMode;
  Width = CddDisplayMode->Width;
  Height = CddDisplayMode->Height;
  CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation(v16, v3, 1);
  memset(&v63, 0, sizeof(v63));
  v63.hAllocation = v51;
  v67 = 0LL;
  v19 = CurrentOrientation;
  v63.hDevice = *(_DWORD *)(v6 + 468);
  v55 = DXGDEVICE::Lock((DXGDEVICE *)v6, &v63, (struct COREDEVICEACCESS *)v71, 1);
  if ( v55 < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4954;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PresentCddShadowBuffer: Failed to lock shadow buffer.",
      4954LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v11 = v55;
    goto LABEL_18;
  }
  if ( !v63.pData )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4960;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PresentCddShadowBuffer: The locked data pointer is invalid.",
      4960LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v11 = -1073741823;
    goto LABEL_18;
  }
  if ( v4 == 1 )
  {
    if ( ((v19 - 2) & 0xFFFFFFFD) == 0 )
    {
      v20 = D3DKMDT_VPPR_ROTATE90;
      if ( v19 == D3DKMDT_VPPR_ROTATE90 )
      {
        v20 = D3DKMDT_VPPR_ROTATE270;
      }
      Width = *((_DWORD *)v69[0] + 1);
      Height = *(_DWORD *)v69[0];
      CurrentOrientation = v20;
    }
    v69[0] = *((unsigned __int8 **)DXGGLOBAL::GetGlobal() + 185);
    if ( v69[0] )
    {
      v68 = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      v22 = (int *)((char *)Global + 1488);
      if ( GetShadowBufferDirtyRect(&v68, *((_DWORD *)Global + 372), *((_DWORD *)Global + 373)) )
      {
        v23 = v22[3];
        if ( v23 == 20 )
        {
          if ( *v22 > Width || v22[1] > Height )
          {
            goto LABEL_68;
          }
          v28 = v68;
          v67 = v68;
          v29 = _mm_cvtsi128_si32((__m128i)v68);
          if ( *v22 == Width )
          {
            left = _mm_cvtsi128_si32((__m128i)v68);
            v31 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v68, 8));
          }
          else
          {
            left = v29 + ((Width - *v22) >> 1);
            v67.left = left;
            v31 = ((Width - *v22) >> 1) + v67.right;
            v67.right = v31;
            v28 = v67;
          }
          v32 = v22[1];
          if ( v32 == Height )
          {
            v34 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v28, 12));
            v33 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v28, 4));
          }
          else
          {
            v33 = ((Height - v32) >> 1) + v67.top;
            v67.top = v33;
            v34 = ((Height - v22[1]) >> 1) + v67.bottom;
            v67.bottom = v34;
            v28 = v67;
          }
          if ( left < 0
            || left > v31
            || v33 < 0
            || v33 > v34
            || v31 > Width
            || v34 > Height
            || v29 < 0
            || (right = v68.right, v29 > v68.right)
            || (top = v68.top, v68.top < 0)
            || (bottom = v68.bottom, v68.top > v68.bottom)
            || v68.right > (unsigned int)*v22
            || v68.bottom > (unsigned int)v22[1] )
          {
            if ( byte_14016A1C6 )
            {
              DxgCreateLiveDumpWithWdLogs(
                0x193u,
                2057LL,
                (unsigned __int16)v22[1] | (unsigned __int64)(unsigned int)(*v22 << 16),
                (unsigned __int16)Height | (unsigned __int64)(Width << 16),
                0LL,
                0);
              byte_14016A1C6 = 0;
            }
            goto LABEL_68;
          }
          if ( v68.top < (unsigned __int32)v68.bottom )
          {
            v38 = v69[0];
            v39 = v29;
            v40 = v53[0];
            do
            {
              if ( v39 < right )
              {
                do
                {
                  v41 = 3 * v39++;
                  v42 = v41 + v22[2] * top;
                  v43 = v40 * v33 + (unsigned __int64)(unsigned int)(4 * left++);
                  *(_DWORD *)((char *)v63.pData + v43) = v38[v42] | ((v38[(unsigned int)(v42 + 1)] | (v38[(unsigned int)(v42 + 2)] << 8)) << 8);
                  right = v68.right;
                }
                while ( v39 < v68.right );
                left = v67.left;
                bottom = v68.bottom;
                v39 = v68.left;
              }
              ++v33;
              ++top;
            }
            while ( top < bottom );
            v28 = v67;
            v7 = *(_QWORD *)&v70.left;
            LODWORD(v3) = v56;
          }
          v27 = v53[0];
        }
        else
        {
          if ( v23 != 22 )
          {
            goto LABEL_68;
          }
          v24 = v22[2];
          v25 = v22[1];
          v26 = *v22;
          v70.left = 0;
          v70.top = 0;
          v70.right = Width;
          v27 = v53[0];
          v70.bottom = Height;
          if ( (int)DxgkpBlitA8R8R8G8(
                      v69[0],
                      v26,
                      v25,
                      v24,
                      CurrentOrientation,
                      (unsigned __int8 *)v63.pData,
                      v53[0],
                      &v70,
                      &v68,
                      &v67) < 0 )
          {
            goto LABEL_68;
          }
          v28 = v67;
        }
        if ( *(_QWORD *)(v6 + 1896) == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL) )
        {
          memset(&v66, 0, sizeof(v66));
          CurrentOrientation = D3DKMDT_VPPR_UNINITIALIZED;
          if ( *(_QWORD *)&v57.hDevice )
          {
            CurrentOrientation = *(_DWORD *)(*(_QWORD *)&v57.hDevice + 24LL);
            v66.hHwQueues = (D3DKMT_HANDLE *)&CurrentOrientation;
          }
          v66.PrivatePresentData.Flags.Value |= 1u;
          v66.PrivatePresentData.hDevice = *((_DWORD *)v54 + 6);
          v66.PrivatePresentData.pSrcSubRects = (const RECT *)v69;
          v66.PrivatePresentData.hSource = v51;
          v66.PrivatePresentData.hDestination = v53[1];
          v66.PrivatePresentData.DstRect = v28;
          v66.PrivatePresentData.SubRectCnt = 1;
          v66.PrivatePresentData.SrcRect = v28;
          *(struct tagRECT *)v69 = v28;
          v44 = DXGCONTEXT::PresentFromCdd(
                  v54,
                  &v66,
                  v3,
                  (struct COREDEVICEACCESS *)v71,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)v60,
                  &v54);
          if ( v44 >= 0 )
          {
            if ( (**(_DWORD **)(v7 + 3056) & 0x10) != 0 )
            {
              PresentQualcommPanelRefreshWorkaround(v54, (ADAPTER_DISPLAY **)v7, v3);
            }
            goto LABEL_68;
          }
        }
        else
        {
          v45 = *(_QWORD *)(v7 + 3168);
          *(&v64.VidPnSourceId + 1) = 0;
          *(&v64.NumDirtyRects + 1) = 0;
          v64.pfnPresentDisplayOnlyProgress = 0LL;
          ADAPTER_DISPLAY::GetCurrentOrientation(v45, v3, 1);
          v46 = *(ADAPTER_DISPLAY **)(v7 + 3168);
          v64.Flags.Value = 0;
          v64.NumMoves = 0;
          v64.pMoves = 0LL;
          v64.pSource = v63.pData;
          v64.pDirtyRect = &v67;
          v64.VidPnSourceId = v3;
          v64.BytesPerPixel = 4;
          v64.Pitch = v27;
          v64.NumDirtyRects = 1;
          v44 = ADAPTER_DISPLAY::PresentDisplayOnlyCdd(v46, &v64);
          if ( v44 >= 0 )
          {
            goto LABEL_68;
          }
        }
        v47 = v44;
        WdLogSingleEntry1(2LL, v44);
        WdLogGlobalForLineNumber = 5190;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"PresentCddShadowBuffer: PresentFromCdd failed. Status = 0x%I64x",
          v47,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
  }
LABEL_68:
  v57.hDevice = *(_DWORD *)(v6 + 468);
  v57.NumAllocations = 1;
  v57.phAllocations = &v51;
  v48 = DXGDEVICE::Unlock((DXGDEVICE *)v6, &v57, 0);
  if ( DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v7) )
  {
    if ( !(unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*(ADAPTER_DISPLAY **)(v7 + 3168), v3) )
    {
      if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v7 + 3168), v3) )
      {
        if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible(*(ADAPTER_DISPLAY **)(v7 + 3168), v3) )
        {
          v49 = ADAPTER_DISPLAY::PresentCddPrimary(
                  *(PERESOURCE ***)(v7 + 3168),
                  v54,
                  v3,
                  (struct COREDEVICEACCESS *)v71);
          if ( v49 < 0 )
          {
            v50 = v49;
            WdLogSingleEntry2(2LL, (__int64)v54, v49);
            WdLogGlobalForLineNumber = 5218;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"PresentFromCdd failed to present the newly created Cdd Primary (Status = 0x%I64x).",
              (__int64)v54,
              v50,
              0LL,
              0LL,
              0LL);
          }
        }
      }
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v71);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v65);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v58);
  return v48;
}
