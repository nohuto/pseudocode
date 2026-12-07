/*
 * XREFs of ?CreateNewRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?CreateAndAddSingleBuffer@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@@Z
 *     ?CreateAndAddSwapChainBuffers@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@I@Z
 * Callees:
 *     ?Create@CDxHandleAdvancedDirectFlipBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?Create@CDxHandleBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 *     ?Create@CDxHandleStereoBitmapRealization@@SAHW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAPEAVISwapChainRealization@@@Z
 *     ?Create@CDxHandleYUVBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?Create@CSwapChainRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?CreateSubResource@CDxHandleYUVBitmapRealization@@SAJPEAVIYUVSwapChainRealization@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetPrimaryYUVRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEBAPEAVIYUVSwapChainRealization@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::CreateNewRealization(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        const struct CSM_BUFFER_ATTRIBUTES *a2,
        const struct CSM_REALIZATION_INFO *a3,
        char a4,
        struct ISwapChainRealization **a5)
{
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // ebx
  signed __int32 v12; // eax
  struct CDecodeBitmap *v13; // r12
  __int64 v14; // rbx
  struct IYUVSwapChainRealization *PrimaryYUVRealization; // rax
  DWORD v17; // r9d
  int SubResource; // eax
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  FastRegion::CRegion *v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  struct tagRECT v22; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v23; // [rsp+120h] [rbp+20h]

  memset_0(&v22, 0, 0xA4uLL);
  *a5 = 0LL;
  v9 = NtOpenCompositionSurfaceDirtyRegion(
         *(_QWORD *)(*(_QWORD *)this + 32LL),
         (__int64)this + 24,
         (__int64)a3,
         (__int64)&v22);
  v10 = v23;
  if ( v9 < 0 )
  {
    v10 = -1;
  }
  v23 = v10;
  if ( *(_DWORD *)a3 == 1 )
  {
    v11 = -2003292287;
    v19 = 1774;
    goto LABEL_30;
  }
  if ( *(_DWORD *)a3 != 2 )
  {
    if ( *(_DWORD *)a3 == 3 )
    {
      SubResource = CDxHandleStereoBitmapRealization::Create(
                      *((_DWORD *)this + 8),
                      *(_QWORD *)(*(_QWORD *)this + 40LL),
                      (__int64)a2,
                      (__int64)a3,
                      (__int64 *)a5);
      v11 = SubResource;
      if ( SubResource >= 0 )
      {
        goto LABEL_12;
      }
      v19 = 1819;
      goto LABEL_27;
    }
    if ( *(_DWORD *)a3 == 4 )
    {
      v13 = (struct CDecodeBitmap *)*((_QWORD *)this + 1);
      v14 = *(_QWORD *)(*(_QWORD *)this + 40LL);
      if ( *((_DWORD *)a3 + 8) )
      {
        PrimaryYUVRealization = CGlobalCompositionSurfaceInfo::CBindInfo::GetPrimaryYUVRealization(this);
        SubResource = CDxHandleYUVBitmapRealization::CreateSubResource(
                        PrimaryYUVRealization,
                        (struct _LUID)v14,
                        a2,
                        a3,
                        v13,
                        a5);
        v11 = SubResource;
        if ( SubResource >= 0 )
        {
          goto LABEL_12;
        }
        v19 = 1845;
      }
      else
      {
        SubResource = CDxHandleYUVBitmapRealization::Create(
                        *((_DWORD *)this + 8),
                        v14,
                        (__int64)a2,
                        (__int64)a3,
                        (__int64)v13,
                        a5);
        v11 = SubResource;
        if ( SubResource >= 0 )
        {
          goto LABEL_12;
        }
        v19 = 1833;
      }
LABEL_27:
      v17 = SubResource;
LABEL_31:
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BB218, 3u, v17, v19, 0LL);
      return (unsigned int)v11;
    }
    v11 = -2147024809;
    v19 = 1851;
LABEL_30:
    v17 = v11;
    goto LABEL_31;
  }
  v11 = CDxHandleAdvancedDirectFlipBitmapRealization::Create(
          *((_DWORD *)this + 8),
          *(_QWORD *)(*(_QWORD *)this + 40LL),
          a2,
          (__int64)a3,
          *((_QWORD *)this + 1),
          (unsigned __int64 *)a5);
  if ( v11 < 0 )
  {
    v12 = CDxHandleBitmapRealization::Create(
            *((_DWORD *)this + 8),
            *(_QWORD *)(*(_QWORD *)this + 40LL),
            (__int64)a2,
            (__int64)a3,
            a4,
            (unsigned __int64 *)a5);
    v11 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BB218, 3u, v12, 0x705u, 0LL);
      SubResource = CSwapChainRealization::Create(
                      *((_DWORD *)this + 8),
                      *(_QWORD *)(*(_QWORD *)this + 40LL),
                      (__int64)a2,
                      (__int64)a3,
                      *((_QWORD *)this + 1),
                      a5);
      v11 = SubResource;
      if ( SubResource < 0 )
      {
        v19 = 1808;
        goto LABEL_27;
      }
    }
  }
LABEL_12:
  if ( v23 && *a5 )
  {
    v21 = 0;
    v20 = (FastRegion::CRegion *)&v21;
    if ( v23 == -1 || (int)CRegion::TryAddRectangles(&v20, &v22, v23) < 0 )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)*a5 + 1) + 88LL))((char *)*a5 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, FastRegion::CRegion **))(*((_QWORD *)*a5 + 1) + 80LL))((char *)*a5 + 8, &v20);
    }
    FastRegion::CRegion::FreeMemory(&v20);
  }
  return (unsigned int)v11;
}
