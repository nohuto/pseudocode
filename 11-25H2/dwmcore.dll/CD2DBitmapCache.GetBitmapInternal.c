/*
 * XREFs of ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 * Callers:
 *     ?GetCachedBitmap@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetCachedTexture@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CSectionBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CWICBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?EnsureSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 *     ?GetDisplayId@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EBA?AVDisplayId@@XZ
 *     ?GetSize@CWICBitmapWrapper@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 *     ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 *     ?IsHardwareProtected@CD2DBitmap@@WEI@EBA_NXZ
 *     ?IsHardwareProtected@CD2DBitmap@@WFI@EBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@WEI@EBA_NXZ
 *     ?IsRegionValid@CSecondaryBitmap@@QEAA_NPEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseDecoderCopyBuffers@@YA_NPEAUIUnknown@@@Z
 *     ?UpdateSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmapCache::GetBitmapInternal(
        __int64 a1,
        struct _LUID a2,
        int a3,
        char a4,
        volatile signed __int32 **a5,
        struct CSecondaryD2DBitmap *a6)
{
  volatile signed __int32 *v6; // rbx
  unsigned __int64 v8; // r12
  __int64 *v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rcx
  _DWORD *v15; // rax
  int v16; // ecx
  _DWORD *v17; // rcx
  bool (__fastcall *v18)(__int64); // rax
  char v19; // al
  __int64 (__fastcall *v20)(CMILRefCountImpl *); // rax
  int v21; // et0
  _QWORD *v23; // rcx
  __int64 (__fastcall *v24)(_QWORD *, int *); // rax
  __int64 v25; // rcx
  _DWORD *(__fastcall *v26)(__int64, int *); // rax
  int *v27; // rax
  CDeviceTextureTarget *v28; // rcx
  bool (__fastcall *v29)(__int64); // rax
  char IsHardwareProtected; // al
  __int64 v31; // rsi
  __int64 v32; // r14
  _QWORD *v33; // rax
  const struct FastRegion::Internal::CRgnData **v34; // r12
  signed __int32 v35; // eax
  CWICBitmapWrapper *v36; // rcx
  struct D2D_SIZE_U (__fastcall *v37)(CSystemMemoryBitmap *__hidden); // rax
  int v38; // edx
  int v39; // r8d
  int v40; // r9d
  const struct FastRegion::Internal::CRgnData *v41; // rdx
  void *v42; // rdi
  __int64 v43; // rax
  int v44; // r9d
  int v45; // r10d
  int v46; // ecx
  int v47; // edx
  int v48; // r8d
  int v49; // eax
  int v50; // eax
  HANDLE ProcessHeap; // rax
  signed __int32 v52; // eax
  signed __int32 v53; // edi
  volatile signed __int32 *v54; // rax
  signed __int32 v55; // eax
  signed __int32 updated; // eax
  signed __int32 v57; // eax
  volatile signed __int32 *v58; // rcx
  signed __int32 v59; // eax
  int LowPart; // [rsp+38h] [rbp-81h] BYREF
  int v62; // [rsp+3Ch] [rbp-7Dh]
  int v63; // [rsp+40h] [rbp-79h] BYREF
  struct CSecondaryD2DBitmap *v64; // [rsp+48h] [rbp-71h] BYREF
  __int64 v65; // [rsp+50h] [rbp-69h] BYREF
  __int64 v66; // [rsp+58h] [rbp-61h]
  struct _LUID v67; // [rsp+60h] [rbp-59h] BYREF
  int v68; // [rsp+68h] [rbp-51h]
  int v69; // [rsp+6Ch] [rbp-4Dh]
  LPVOID lpMem; // [rsp+70h] [rbp-49h] BYREF
  __int64 v71; // [rsp+78h] [rbp-41h] BYREF
  int v72; // [rsp+80h] [rbp-39h]
  _DWORD v73[2]; // [rsp+84h] [rbp-35h] BYREF
  _DWORD v74[11]; // [rsp+8Ch] [rbp-2Dh] BYREF
  _BYTE v75[7]; // [rsp+B9h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = 0LL;
  v8 = HIDWORD(*(unsigned __int64 *)&a2);
  *(_BYTE *)a6 = 0;
  v11 = *(__int64 **)(a1 + 24);
  v12 = 0;
  v67 = a2;
  v64 = a6;
  if ( !v11 )
  {
    v12 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xAEu, 0LL);
    goto LABEL_16;
  }
  v13 = *v11;
  LowPart = a2.LowPart;
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(v13 + 56))(v11) )
  {
    LowPart = a2.LowPart;
    if ( *((_BYTE *)g_pComposition + 6506) )
    {
      goto LABEL_18;
    }
  }
  v14 = *(_QWORD *)(a1 + 32);
  if ( !v14
    || (v15 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v65),
        *v15 != LowPart)
    || v15[1] != (_DWORD)v8
    || (v16 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 32) + 96LL))(
                           *(_QWORD *)(a1 + 32),
                           &LowPart),
        v16 != -1)
    && v16 != a3
    && a3 != -3
    || ((v17 = *(_DWORD **)(a1 + 32),
         v18 = *(bool (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL),
         v18 == CD2DBitmap::IsHardwareProtected)
      ? (v19 = CD2DBitmap::IsHardwareProtected((__int64)v17))
      : (char *)v18 != (char *)CD2DBitmap::IsHardwareProtected
      ? (v18 != CDeviceTextureTarget::IsHardwareProtected
       ? (v19 = ((__int64 (*)(void))v18)())
       : (v19 = CDeviceTextureTarget::IsHardwareProtected((__int64)v17)))
      : (v19 = (v17[46] & 0x80000) != 0),
        v19 && !a4) )
  {
    v23 = *(_QWORD **)(a1 + 24);
    v24 = *(__int64 (__fastcall **)(_QWORD *, int *))(*v23 + 40LL);
    if ( (char *)v24 == (char *)&CColorKeyBitmap::GetDisplayId )
    {
      v25 = v23[3];
      v26 = *(_DWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 48LL);
      if ( v26 == IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetDisplayId )
      {
        IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetDisplayId(v25, &v63);
      }
      else
      {
        v26(v25, &v63);
      }
      v27 = &v63;
    }
    else
    {
      v27 = (int *)v24(v23, &v63);
    }
    if ( *v27 != -1
      || ((v28 = *(CDeviceTextureTarget **)(a1 + 24),
           v29 = *(bool (__fastcall **)(__int64))(*(_QWORD *)v28 + 48LL),
           v29 != CD2DBitmap::IsHardwareProtected)
        ? ((char *)v29 != (char *)CD2DBitmap::IsHardwareProtected
         ? ((char *)v29 != (char *)CDeviceTextureTarget::IsHardwareProtected
          ? (IsHardwareProtected = ((__int64 (*)(void))v29)())
          : (IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected(v28)))
         : (IsHardwareProtected = CD2DBitmap::IsHardwareProtected(v28)))
        : (IsHardwareProtected = CD2DBitmap::IsHardwareProtected((__int64)v28)),
          IsHardwareProtected) )
    {
LABEL_18:
      *(_BYTE *)v64 = 1;
      goto LABEL_16;
    }
    v31 = *(_QWORD *)(a1 + 48);
    v32 = *(_QWORD *)(a1 + 56);
    while ( v31 != v32 )
    {
      v33 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)v31 + 8LL) + 64LL))(
                        *(_QWORD *)(*(_QWORD *)v31 + 8LL),
                        &v65);
      if ( *v33 == __PAIR64__(v67.HighPart, a2.LowPart) )
      {
        v34 = *(const struct FastRegion::Internal::CRgnData ***)(*(_QWORD *)v31 + 8LL);
        if ( v34 )
        {
          (*((void (__fastcall **)(_QWORD))*v34 + 1))(*(_QWORD *)(*(_QWORD *)v31 + 8LL));
          goto LABEL_46;
        }
        break;
      }
      v31 += 8LL;
    }
    v64 = 0LL;
    v35 = CD2DBitmapCache::CreateAndCacheBitmap((CD2DBitmapCache *)a1, a2, &v64);
    v12 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0xDCu, 0LL);
      if ( v64 )
      {
        (*(void (__fastcall **)(struct CSecondaryD2DBitmap *))(*(_QWORD *)v64 + 16LL))(v64);
      }
      goto LABEL_16;
    }
    v34 = (const struct FastRegion::Internal::CRgnData **)v64;
LABEL_46:
    v36 = *(CWICBitmapWrapper **)(a1 + 24);
    v37 = *(struct D2D_SIZE_U (__fastcall **)(CSystemMemoryBitmap *__hidden))(*(_QWORD *)v36 + 32LL);
    if ( v37 == CSystemMemoryBitmap::GetSize )
    {
      v38 = *((_DWORD *)v36 - 8);
      LowPart = v38;
      v39 = *((_DWORD *)v36 - 7);
      v62 = v39;
    }
    else
    {
      if ( (char *)v37 == (char *)CWICBitmapWrapper::GetSize )
      {
        CWICBitmapWrapper::GetSize(v36, &LowPart);
      }
      else
      {
        ((void (__fastcall *)(CWICBitmapWrapper *, int *))v37)(v36, &LowPart);
      }
      v38 = LowPart;
      v39 = v62;
    }
    v67 = 0LL;
    lpMem = &v71;
    v12 = 0;
    v68 = v38;
    v69 = v39;
    v65 = 0LL;
    v66 = 0LL;
    if ( v38 <= 0 || v39 <= 0 )
    {
      v40 = 0;
      LODWORD(v71) = 0;
    }
    else
    {
      v72 = v38;
      v73[0] = 0;
      v74[2] = 0;
      v74[3] = v38;
      v73[1] = (unsigned int)v75 - 37 - (unsigned int)v73;
      v40 = 2;
      v71 = 2LL;
      v74[0] = v39;
      v74[1] = (unsigned int)v75 - 37 - (unsigned int)v74 + 8;
    }
    if ( !v40 )
    {
      goto LABEL_69;
    }
    v41 = v34[32];
    if ( !*(_DWORD *)v41
      || !FastRegion::Internal::CRgnData::Intersects((const struct FastRegion::Internal::CRgnData *)&v71, v41) )
    {
      goto LABEL_69;
    }
    CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)&lpMem, v34 + 32);
    v42 = lpMem;
    v43 = *(int *)lpMem;
    if ( (_DWORD)v43 )
    {
      v44 = *((_DWORD *)lpMem + 2 * v43 + 1);
      v45 = -1;
      v46 = -1;
      v47 = *((_DWORD *)lpMem + 3);
      v48 = *((_DWORD *)lpMem + 2);
      if ( *((int *)lpMem + 1) >= 0 )
      {
        v46 = *((_DWORD *)lpMem + 1);
      }
      v49 = -1;
      LODWORD(v65) = v46;
      if ( v47 >= 0 )
      {
        v49 = v47;
      }
      HIDWORD(v65) = v49;
      v50 = -1;
      if ( v48 >= 0 )
      {
        v50 = v48;
      }
      LODWORD(v66) = v50;
      if ( v44 >= 0 )
      {
        v45 = v44;
      }
      HIDWORD(v66) = v45;
    }
    if ( &v71 != lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v42);
      LODWORD(v71) = 0;
      lpMem = &v71;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 80LL))(*(_QWORD *)(a1 + 24)) )
    {
      v52 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **, __int64 *, _QWORD))*v34 + 16))(
              v34,
              &v65,
              *(_QWORD *)(a1 + 24));
      v53 = v52;
      v12 = v52;
      if ( v52 >= 0 )
      {
        goto LABEL_68;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x139u, 0LL);
    }
    else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 88LL))(
                *(_QWORD *)(a1 + 24),
                0LL) )
    {
      v59 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **, __int64 *, _QWORD))*v34 + 16))(
              v34,
              &v65,
              *(_QWORD *)(a1 + 24));
      v53 = v59;
      v12 = v59;
      if ( v59 >= 0 )
      {
LABEL_68:
        v12 = v53;
        if ( v53 >= 0 )
        {
LABEL_69:
          v54 = (volatile signed __int32 *)(v34 + 9);
          if ( !v34 )
          {
            v54 = 0LL;
          }
          v6 = v54;
          goto LABEL_16;
        }
        goto LABEL_75;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x13Du, 0LL);
    }
    else
    {
      v55 = CD2DBitmapCache::EnsureSysmemBitmap((CD2DBitmapCache *)a1);
      v53 = v55;
      v12 = v55;
      if ( v55 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x141u, 0LL);
      }
      else if ( (unsigned __int8)CSecondaryBitmap::IsRegionValid((int *)(*(_QWORD *)(a1 + 40) + 24LL), (int *)&v67, 0LL)
             || (updated = CD2DBitmapCache::UpdateSysmemBitmap((CD2DBitmapCache *)a1),
                 v53 = updated,
                 v12 = updated,
                 updated >= 0) )
      {
        v57 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **, __int64 *, _QWORD))*v34 + 16))(
                v34,
                &v65,
                *(_QWORD *)(a1 + 40));
        v53 = v57;
        v12 = v57;
        if ( v57 >= 0 )
        {
          if ( *(_BYTE *)(a1 + 72) )
          {
            ReleaseDecoderCopyBuffers(*(struct IUnknown **)(a1 + 24));
            v58 = *(volatile signed __int32 **)(a1 + 40);
            *(_QWORD *)(a1 + 40) = 0LL;
            if ( v58 )
            {
              CMILRefCountBaseT<ID2DBitmapCacheSource,CMilObjectDeleter>::InternalRelease(v58);
            }
            goto LABEL_69;
          }
          goto LABEL_68;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x149u, 0LL);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x145u, 0LL);
      }
    }
LABEL_75:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xE3u, 0LL);
    if ( v34 )
    {
      (*((void (__fastcall **)(const struct FastRegion::Internal::CRgnData **))*v34 + 2))(v34);
    }
    goto LABEL_16;
  }
  v6 = *(volatile signed __int32 **)(a1 + 32);
  if ( v6 )
  {
    v20 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v6 + 8LL);
    if ( v20 == CMILRefCountImpl::AddReference )
    {
      v21 = _InterlockedAdd(v6, 1u);
      if ( (v21 < 0) ^ __OFSUB__(v20, CMILRefCountImpl::AddReference) | (v21 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    else
    {
      v20(*(CMILRefCountImpl **)(a1 + 32));
    }
  }
LABEL_16:
  *a5 = v6;
  return v12;
}
