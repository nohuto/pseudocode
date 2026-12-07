/*
 * XREFs of ?CreateNewRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?CreateAndAddSingleBuffer@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@@Z
 *     ?CreateAndAddSwapChainBuffers@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@I@Z
 * Callees:
 *     ??0CDxHandleAdvancedDirectFlipBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Create@CDxHandleBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 *     ?Create@CDxHandleStereoBitmapRealization@@SAHW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAPEAVISwapChainRealization@@@Z
 *     ?Create@CDxHandleYUVBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?CreateSubResource@CDxHandleYUVBitmapRealization@@SAJPEAVIYUVSwapChainRealization@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetPrimaryYUVRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEBAPEAVIYUVSwapChainRealization@@XZ
 *     ?Initialize@CDxHandleBitmapRealization@@IEAAJXZ
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@WBAA@EAAXXZ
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
  int v8; // eax
  unsigned int v9; // ecx
  CDxHandleBitmapRealization *v10; // rbx
  __int64 v11; // r13
  __int64 v12; // rdi
  DWORD v13; // r9d
  unsigned int v14; // edi
  struct ISwapChainRealization *v15; // rax
  signed __int32 SubResource; // eax
  char *v17; // rcx
  void (*v18)(void); // rax
  struct CDecodeBitmap *v20; // rdi
  __int64 v21; // rbx
  struct IYUVSwapChainRealization *PrimaryYUVRealization; // rax
  LPVOID v23; // rax
  __int64 v24; // rax
  signed __int32 v25; // eax
  CDxHandleBitmapRealization *v26; // rax
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  unsigned int v28; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+34h] [rbp-CCh]
  FastRegion::CRegion *v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v33; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v34; // [rsp+130h] [rbp+30h]

  memset_0(&v33, 0, 0xA4uLL);
  *a5 = 0LL;
  v8 = NtOpenCompositionSurfaceDirtyRegion(
         *(_QWORD *)(*(_QWORD *)this + 32LL),
         (__int64)this + 24,
         (__int64)a3,
         (__int64)&v33);
  v9 = v34;
  if ( v8 < 0 )
  {
    v9 = -1;
  }
  v34 = v9;
  switch ( *(_DWORD *)a3 )
  {
    case 1:
      v14 = -2003292287;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345A40, 3u, 0x88982F81, 0x718u, 0LL);
      return v14;
    case 2:
      v10 = 0LL;
      v11 = *((_QWORD *)this + 1);
      v12 = *(_QWORD *)(*(_QWORD *)this + 40LL);
      v30 = *((_DWORD *)this + 8);
      if ( (*((_DWORD *)a2 + 34) & 0x100) != 0 )
      {
        if ( *((_DWORD *)a2 + 12) || *(_DWORD *)a2 != 3 )
        {
          v14 = -2003292288;
          v27 = 43;
        }
        else
        {
          v23 = operator new(0x1B8uLL);
          if ( v23 )
          {
            v24 = CDxHandleAdvancedDirectFlipBitmapRealization::CDxHandleAdvancedDirectFlipBitmapRealization(
                    (__int64)v23,
                    v30,
                    v12,
                    (__int64)a2,
                    (__int64)a3,
                    v11);
            v10 = (CDxHandleBitmapRealization *)v24;
            if ( v24 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
              v25 = CDxHandleBitmapRealization::Initialize(v10);
              v14 = v25;
              if ( v25 >= 0 )
              {
                v26 = v10;
                v10 = 0LL;
                v15 = (CDxHandleBitmapRealization *)((char *)v26 + 328);
                goto LABEL_9;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803C2738, 3u, v25, 0x34u, 0LL);
              *((_QWORD *)v10 + 32) = 0LL;
LABEL_8:
              v15 = 0LL;
LABEL_9:
              *a5 = v15;
              if ( v10 )
              {
                (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v10 + 16LL))(v10);
              }
              if ( (v14 & 0x80000000) == 0 )
              {
                break;
              }
              SubResource = CDxHandleBitmapRealization::Create(
                              *((_DWORD *)this + 8),
                              *(_QWORD *)(*(_QWORD *)this + 40LL),
                              (__int64)a2,
                              (__int64)a3,
                              a4,
                              (unsigned __int64 *)a5);
              v14 = SubResource;
              if ( SubResource >= 0 )
              {
                break;
              }
              v28 = 1836;
LABEL_27:
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345A40, 3u, SubResource, v28, 0LL);
              return v14;
            }
          }
          v14 = -2147024882;
          v27 = 51;
        }
        v13 = v14;
      }
      else
      {
        v13 = -2003292287;
        v14 = -2003292287;
        v27 = 37;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803C2738, 3u, v13, v27, 0LL);
      goto LABEL_8;
    case 3:
      SubResource = CDxHandleStereoBitmapRealization::Create(
                      *((_DWORD *)this + 8),
                      *(_QWORD *)(*(_QWORD *)this + 40LL),
                      (__int64)a2,
                      (__int64)a3,
                      (__int64 *)a5);
      v14 = SubResource;
      if ( SubResource < 0 )
      {
        v28 = 1847;
        goto LABEL_27;
      }
      break;
    case 4:
      v20 = (struct CDecodeBitmap *)*((_QWORD *)this + 1);
      v21 = *(_QWORD *)(*(_QWORD *)this + 40LL);
      if ( *((_DWORD *)a3 + 8) )
      {
        PrimaryYUVRealization = CGlobalCompositionSurfaceInfo::CBindInfo::GetPrimaryYUVRealization(this);
        SubResource = CDxHandleYUVBitmapRealization::CreateSubResource(
                        PrimaryYUVRealization,
                        (struct _LUID)v21,
                        a2,
                        a3,
                        v20,
                        a5);
        v14 = SubResource;
        if ( SubResource < 0 )
        {
          v28 = 1873;
          goto LABEL_27;
        }
      }
      else
      {
        SubResource = CDxHandleYUVBitmapRealization::Create(
                        *((_DWORD *)this + 8),
                        v21,
                        (__int64)a2,
                        (__int64)a3,
                        v20,
                        a5);
        v14 = SubResource;
        if ( SubResource < 0 )
        {
          v28 = 1861;
          goto LABEL_27;
        }
      }
      break;
    default:
      v14 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345A40, 3u, 0x80070057, 0x757u, 0LL);
      return v14;
  }
  if ( v34 && *a5 )
  {
    v32 = 0;
    v31 = (FastRegion::CRegion *)&v32;
    if ( v34 == -1 || (int)CRegion::TryAddRectangles(&v31, &v33, v34) < 0 )
    {
      v17 = (char *)*a5 + 8;
      v18 = *(void (**)(void))(*(_QWORD *)v17 + 80LL);
      if ( (char *)v18 == (char *)IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::MarkFullDirty )
      {
        IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::MarkFullDirty((__int64)v17);
      }
      else
      {
        v18();
      }
    }
    else
    {
      (*(void (__fastcall **)(char *, FastRegion::CRegion **))(*((_QWORD *)*a5 + 1) + 72LL))((char *)*a5 + 8, &v31);
    }
    FastRegion::CRegion::FreeMemory(&v31);
  }
  return v14;
}
