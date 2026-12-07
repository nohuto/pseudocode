/*
 * XREFs of ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callers:
 *     ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualGroupMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::GeneratedCreateSharedWriteMarshaler(
        DirectComposition *this,
        __int64 a2,
        const struct DirectComposition::CSharedSystemResource *a3,
        struct DirectComposition::CResourceMarshaler **a4)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // r9
  void **v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  DirectComposition::CCaptureControllerMarshaler *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  DirectComposition::CInteractionMarshaler *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  DirectComposition::CVisualGroupMarshaler *v34; // rax
  __int64 v35; // rax
  DirectComposition::CVisualMarshaler *v36; // rax
  __int64 v37; // rax
  DirectComposition::CRegionGeometryMarshaler *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax

  if ( (unsigned int)this > 0x6C )
  {
    v23 = (unsigned int)((_DWORD)this - 115);
    if ( !(_DWORD)v23 )
    {
      v40 = Win32AllocPoolWithQuotaZInitImpl(v23, 0x50uLL, 812860228LL);
      v11 = (_QWORD *)v40;
      if ( v40 )
      {
        *(_DWORD *)(v40 + 32) = 0;
        *(_QWORD *)(v40 + 48) = 0LL;
        *(_QWORD *)(v40 + 24) = 1LL;
        *(_DWORD *)(v40 + 36) = 115;
        *(_QWORD *)(v40 + 72) = a2;
        *(_DWORD *)(v40 + 20) = ~(_DWORD)v40 ^ 1;
        v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CPrimitiveColorMarshaler,2>::`vftable';
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    v24 = (unsigned int)(v23 - 3);
    if ( !(_DWORD)v24 )
    {
      v39 = Win32AllocPoolWithQuotaZInitImpl(v24, 0x70uLL, 812860228LL);
      v11 = (_QWORD *)v39;
      if ( v39 )
      {
        *(_DWORD *)(v39 + 32) = 0;
        *(_QWORD *)(v39 + 48) = 0LL;
        *(_QWORD *)(v39 + 24) = 1LL;
        *(_DWORD *)(v39 + 36) = 118;
        *(_QWORD *)(v39 + 104) = a2;
        *(_DWORD *)(v39 + 20) = ~(_DWORD)v39 ^ 1;
        v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CProjectedShadowCasterMarshaler,2>::`vftable';
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    v25 = (unsigned int)(v24 - 10);
    if ( !(_DWORD)v25 )
    {
      v38 = (DirectComposition::CRegionGeometryMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v25, 0x80uLL, 812860228LL);
      if ( !v38 )
      {
        goto LABEL_69;
      }
      DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(v38);
      v11[15] = a2;
      *v11 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CRegionGeometryMarshaler,2>::`vftable';
      goto LABEL_70;
    }
    v26 = (unsigned int)(v25 - 1);
    if ( !(_DWORD)v26 )
    {
      v37 = Win32AllocPoolWithQuotaZInitImpl(v26, 0x80uLL, 812860228LL);
      v11 = (_QWORD *)v37;
      if ( !v37 )
      {
        goto LABEL_69;
      }
      *(_DWORD *)(v37 + 32) = 0;
      *(_QWORD *)(v37 + 48) = 0LL;
      *(_QWORD *)(v37 + 24) = 1LL;
      *(_DWORD *)(v37 + 36) = 129;
      *(_DWORD *)(v37 + 56) = 3;
      *(_DWORD *)(v37 + 20) = ~(_DWORD)v37 ^ 1;
      v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CRemoteAppRenderTargetMarshaler,2>::`vftable';
      goto LABEL_19;
    }
    v27 = (unsigned int)(v26 - 51);
    if ( !(_DWORD)v27 )
    {
      v36 = (DirectComposition::CVisualMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v27, 0x178uLL, 812860228LL);
      if ( !v36 )
      {
        goto LABEL_69;
      }
      DirectComposition::CVisualMarshaler::CVisualMarshaler(v36);
      v11[46] = a2;
      *v11 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::`vftable';
      goto LABEL_70;
    }
    v28 = (unsigned int)(v27 - 1);
    if ( (_DWORD)v28 )
    {
      v29 = (unsigned int)(v28 - 2);
      if ( !(_DWORD)v29 )
      {
        v34 = (DirectComposition::CVisualGroupMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v29, 0x58uLL, 812860228LL);
        if ( !v34 )
        {
          goto LABEL_69;
        }
        DirectComposition::CVisualGroupMarshaler::CVisualGroupMarshaler(v34);
        v11[10] = a2;
        *v11 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualGroupMarshaler,2>::`vftable';
        goto LABEL_70;
      }
      v30 = (unsigned int)(v29 - 2);
      if ( (_DWORD)v30 )
      {
        if ( (_DWORD)v30 != 1 )
        {
          return 3221225485LL;
        }
        v32 = Win32AllocPoolWithQuotaZInitImpl(v30, 0x68uLL, 812860228LL);
        v11 = (_QWORD *)v32;
        if ( !v32 )
        {
          goto LABEL_69;
        }
        *(_DWORD *)(v32 + 32) = 0;
        *(_QWORD *)(v32 + 48) = 0LL;
        *(_QWORD *)(v32 + 24) = 1LL;
        *(_DWORD *)(v32 + 36) = 186;
        *(_DWORD *)(v32 + 20) = ~(_DWORD)v32 ^ 1;
        v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualSurfaceMarshaler,2>::`vftable';
        goto LABEL_24;
      }
      v33 = Win32AllocPoolWithQuotaZInitImpl(v30, 0x48uLL, 812860228LL);
      v11 = (_QWORD *)v33;
      if ( !v33 )
      {
        goto LABEL_69;
      }
      *(_DWORD *)(v33 + 32) = 0;
      *(_QWORD *)(v33 + 48) = 0LL;
      *(_QWORD *)(v33 + 24) = 1LL;
      *(_DWORD *)(v33 + 36) = 185;
      *(_DWORD *)(v33 + 20) = ~(_DWORD)v33 ^ 1;
      v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualReferenceControllerMarshaler,2>::`vftable';
    }
    else
    {
      v35 = Win32AllocPoolWithQuotaZInitImpl(v28, 0x48uLL, 812860228LL);
      v11 = (_QWORD *)v35;
      if ( !v35 )
      {
        goto LABEL_69;
      }
      *(_DWORD *)(v35 + 32) = 0;
      *(_QWORD *)(v35 + 48) = 0LL;
      *(_QWORD *)(v35 + 24) = 1LL;
      *(_DWORD *)(v35 + 36) = 181;
      *(_DWORD *)(v35 + 20) = ~(_DWORD)v35 ^ 1;
      v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualBitmapMarshaler,2>::`vftable';
    }
LABEL_35:
    v11[8] = a2;
    goto LABEL_68;
  }
  if ( (_DWORD)this == 108 )
  {
    v22 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x90uLL, 812860228LL);
    v11 = (_QWORD *)v22;
    if ( !v22 )
    {
      goto LABEL_69;
    }
    *(_DWORD *)(v22 + 32) = 0;
    *(_QWORD *)(v22 + 48) = 0LL;
    *(_QWORD *)(v22 + 24) = 1LL;
    *(_DWORD *)(v22 + 36) = 108;
    *(_DWORD *)(v22 + 20) = ~(_DWORD)v22 ^ 1;
    v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransform3DMarshaler,2>::`vftable';
    goto LABEL_16;
  }
  if ( (unsigned int)this > 0x4E )
  {
    if ( (_DWORD)this == 87 )
    {
      v21 = (DirectComposition::CInteractionMarshaler *)Win32AllocPoolWithQuotaZInitImpl(
                                                          (__int64)this,
                                                          0x158uLL,
                                                          812860228LL);
      if ( !v21 )
      {
        goto LABEL_69;
      }
      DirectComposition::CInteractionMarshaler::CInteractionMarshaler(v21);
      v11[42] = a2;
      *v11 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CInteractionMarshaler,2>::`vftable';
      goto LABEL_70;
    }
    if ( (_DWORD)this != 92 )
    {
      if ( (_DWORD)this == 104 )
      {
        v19 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x88uLL, 812860228LL);
        v11 = (_QWORD *)v19;
        if ( v19 )
        {
          *(_DWORD *)(v19 + 32) = 0;
          *(_QWORD *)(v19 + 48) = 0LL;
          *(_QWORD *)(v19 + 24) = 1LL;
          *(_DWORD *)(v19 + 36) = 104;
          *(_QWORD *)(v19 + 128) = a2;
          *(_DWORD *)(v19 + 20) = ~(_DWORD)v19 ^ 1;
          v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::`vftable';
          goto LABEL_68;
        }
        goto LABEL_69;
      }
      if ( (_DWORD)this != 107 )
      {
        return 3221225485LL;
      }
      v18 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x68uLL, 812860228LL);
      v11 = (_QWORD *)v18;
      if ( !v18 )
      {
        goto LABEL_69;
      }
      *(_DWORD *)(v18 + 32) = 0;
      *(_QWORD *)(v18 + 48) = 0LL;
      *(_QWORD *)(v18 + 24) = 1LL;
      *(_DWORD *)(v18 + 36) = 107;
      *(_DWORD *)(v18 + 20) = ~(_DWORD)v18 ^ 1;
      v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransformMarshaler,2>::`vftable';
LABEL_24:
      v11[12] = a2;
      goto LABEL_68;
    }
    v20 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x48uLL, 812860228LL);
    v11 = (_QWORD *)v20;
    if ( !v20 )
    {
      goto LABEL_69;
    }
    *(_DWORD *)(v20 + 32) = 0;
    *(_QWORD *)(v20 + 48) = 0LL;
    *(_QWORD *)(v20 + 24) = 1LL;
    *(_DWORD *)(v20 + 36) = 92;
    *(_DWORD *)(v20 + 20) = ~(_DWORD)v20 ^ 1;
    v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CLegacyAnimationTriggerMarshaler,2>::`vftable';
    goto LABEL_35;
  }
  if ( (_DWORD)this == 78 )
  {
    v17 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x68uLL, 812860228LL);
    v11 = (_QWORD *)v17;
    if ( !v17 )
    {
      goto LABEL_69;
    }
    *(_DWORD *)(v17 + 32) = 0;
    *(_QWORD *)(v17 + 48) = 0LL;
    *(_QWORD *)(v17 + 24) = 1LL;
    *(_DWORD *)(v17 + 36) = 78;
    *(_DWORD *)(v17 + 16) |= 0x20u;
    *(_DWORD *)(v17 + 20) = ~(_DWORD)v17 ^ 1;
    v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CHolographicInteropTextureMarshaler,2>::`vftable';
    goto LABEL_24;
  }
  v6 = (unsigned int)((_DWORD)this - 19);
  if ( (_DWORD)v6 )
  {
    v7 = (unsigned int)(v6 - 13);
    if ( (_DWORD)v7 )
    {
      v8 = (unsigned int)(v7 - 1);
      if ( (_DWORD)v8 )
      {
        v9 = (unsigned int)(v8 - 5);
        if ( !(_DWORD)v9 )
        {
          v13 = Win32AllocPoolWithQuotaZInitImpl(v9, 0xA8uLL, 812860228LL);
          v11 = (_QWORD *)v13;
          if ( v13 )
          {
            *(_DWORD *)(v13 + 32) = 0;
            *(_QWORD *)(v13 + 48) = 0LL;
            *(_QWORD *)(v13 + 24) = 1LL;
            *(_DWORD *)(v13 + 36) = 38;
            *(_QWORD *)(v13 + 160) = a2;
            *(_DWORD *)(v13 + 20) = ~(_DWORD)v13 ^ 1;
            v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionPointLightMarshaler,2>::`vftable';
            goto LABEL_68;
          }
LABEL_69:
          v11 = 0LL;
          goto LABEL_70;
        }
        if ( (_DWORD)v9 == 2 )
        {
          v10 = Win32AllocPoolWithQuotaZInitImpl(v9, 0xD0uLL, 812860228LL);
          v11 = (_QWORD *)v10;
          if ( v10 )
          {
            *(_DWORD *)(v10 + 32) = 0;
            *(_QWORD *)(v10 + 48) = 0LL;
            *(_QWORD *)(v10 + 24) = 1LL;
            *(_DWORD *)(v10 + 20) = ~(_DWORD)v10 ^ 1;
            *(_DWORD *)(v10 + 36) = 40;
            v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionSpotLightMarshaler,2>::`vftable';
            v11[25] = a2;
LABEL_68:
            *v11 = v12;
            goto LABEL_70;
          }
          goto LABEL_69;
        }
        return 3221225485LL;
      }
      v14 = Win32AllocPoolWithQuotaZInitImpl(v8, 0x90uLL, 812860228LL);
      v11 = (_QWORD *)v14;
      if ( !v14 )
      {
        goto LABEL_69;
      }
      *(_DWORD *)(v14 + 32) = 0;
      *(_QWORD *)(v14 + 48) = 0LL;
      *(_QWORD *)(v14 + 24) = 1LL;
      *(_DWORD *)(v14 + 36) = 33;
      *(_DWORD *)(v14 + 20) = ~(_DWORD)v14 ^ 1;
      v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionDistantLightMarshaler,2>::`vftable';
LABEL_16:
      v11[17] = a2;
      goto LABEL_68;
    }
    v15 = Win32AllocPoolWithQuotaZInitImpl(v7, 0x80uLL, 812860228LL);
    v11 = (_QWORD *)v15;
    if ( !v15 )
    {
      goto LABEL_69;
    }
    *(_DWORD *)(v15 + 32) = 0;
    *(_QWORD *)(v15 + 48) = 0LL;
    *(_QWORD *)(v15 + 24) = 1LL;
    *(_DWORD *)(v15 + 36) = 32;
    *(_DWORD *)(v15 + 20) = ~(_DWORD)v15 ^ 1;
    v12 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionAmbientLightMarshaler,2>::`vftable';
LABEL_19:
    v11[15] = a2;
    goto LABEL_68;
  }
  v16 = (DirectComposition::CCaptureControllerMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v6, 0x98uLL, 812860228LL);
  if ( !v16 )
  {
    goto LABEL_69;
  }
  DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(v16);
  v11[18] = a2;
  *v11 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCaptureControllerMarshaler,2>::`vftable';
LABEL_70:
  *(_QWORD *)a3 = v11;
  return v11 == 0LL ? 0xC0000017 : 0;
}
