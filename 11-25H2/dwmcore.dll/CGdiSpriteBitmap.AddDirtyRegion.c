/*
 * XREFs of ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 * Callers:
 *     ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 *     ?SetDirtyRectangles@CGdiSpriteBitmap@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_482766136@@@details@wil@@QEAA_NXZ
 *     ?Contains@CRegion@FastRegion@@QEBA_NAEBV12@@Z
 *     ?GetDirtyRegionFromAccum@CRedirectedGDISurface@@QEAAJAEAVCRegion@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 *     ?NotifyRemoteOfDirty@CGdiSpriteBitmap@@AEAAXAEBVCRegion@@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CGdiSpriteBitmap::AddDirtyRegion(
        CGdiSpriteBitmap *this,
        const struct FastRegion::Internal::CRgnData **a2,
        char a3)
{
  CResource *v5; // rbx
  int v7; // edx
  int v8; // r8d
  CRedirectedGDISurface *v9; // rcx
  void *v10; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  _QWORD *i; // r14
  __int64 *v15; // rcx
  __int64 v16; // rax
  char v17; // r13
  unsigned int j; // r14d
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  CWindowNode *v27; // rdi
  void *v28; // rdi
  HANDLE v29; // rax
  CGdiSpriteBitmap *v30; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  CWindowNode *v32; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  int v37; // [rsp+78h] [rbp-90h]
  _DWORD v38[2]; // [rsp+7Ch] [rbp-8Ch] BYREF
  _DWORD v39[13]; // [rsp+84h] [rbp-84h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v41[18]; // [rsp+C0h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+108h] [rbp+0h] BYREF
  CGdiSpriteBitmap **v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  __int64 *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  CWindowNode **v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  __int64 *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  __int64 *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v5 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_482766136>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_482766136>::GetImpl'::`2'::impl) )
  {
    v5 = this;
    if ( this )
    {
      if ( _InterlockedAdd((volatile signed __int32 *)this + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
  }
  v7 = *((_DWORD *)this + 108);
  v8 = *((_DWORD *)this + 109);
  v35 = &v36;
  if ( v7 <= 0 || v8 <= 0 )
  {
    LODWORD(v36) = 0;
  }
  else
  {
    v36 = 2LL;
    v37 = v7;
    v38[0] = 0;
    v39[2] = 0;
    v38[1] = (unsigned int)&v42 - 124 - (unsigned int)v38;
    v39[3] = v7;
    v39[0] = v8;
    v39[1] = (unsigned int)&v42 - 124 - (unsigned int)v39 + 8;
  }
  if ( *(_DWORD *)*a2 )
  {
    if ( !*((_QWORD *)this + 45) && *((_BYTE *)this + 152) )
    {
      v9 = (CRedirectedGDISurface *)*((_QWORD *)this + 16);
      lpMem = v41;
      v41[0] = 0;
      if ( (int)CRedirectedGDISurface::GetDirtyRegionFromAccum(v9, (struct FastRegion::Internal::CRgnData **)&lpMem) >= 0 )
      {
        CRegion::Intersect(a2, (const struct FastRegion::Internal::CRgnData **)&lpMem);
      }
      v10 = lpMem;
      if ( v41 != lpMem && lpMem )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v10);
      }
    }
    CRegion::Intersect(a2, (const struct FastRegion::Internal::CRgnData **)&v35);
    if ( *(_DWORD *)*a2 )
    {
      if ( !*((_BYTE *)this + 152) || !FastRegion::CRegion::Contains((int **)this + 22, (const struct CRegion *)a2) )
      {
        CRegion::Union((const struct FastRegion::Internal::CRgnData **)this + 22, a2);
        *((_BYTE *)this + 154) = 1;
      }
      v12 = *((_QWORD *)this + 56);
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64, const struct FastRegion::Internal::CRgnData **))(*(_QWORD *)v12 + 72LL))(
          v12,
          a2);
        v13 = (_QWORD *)*((_QWORD *)this + 57);
        for ( i = (_QWORD *)*((_QWORD *)this + 58); v13 != i; ++v13 )
        {
          v15 = (__int64 *)(*v13 + 72LL);
          v16 = *v15;
          v30 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, CGdiSpriteBitmap **))(v16 + 64))(v15, &v30) >= 0 )
          {
            (*(void (__fastcall **)(CGdiSpriteBitmap *, const struct FastRegion::Internal::CRgnData **))(*(_QWORD *)v30 + 72LL))(
              v30,
              a2);
          }
          if ( v30 )
          {
            (*(void (__fastcall **)(CGdiSpriteBitmap *))(*(_QWORD *)v30 + 16LL))(v30);
          }
        }
      }
      CGdiSpriteBitmap::NotifyRemoteOfDirty(this, (const struct CRegion *)a2);
      v17 = *((_BYTE *)this + 148);
      *((_BYTE *)this + 148) = 1;
      if ( a3 )
      {
        for ( j = 0; ; ++j )
        {
          v19 = *((_QWORD *)this + 4) & 2LL;
          v20 = *((_QWORD *)this + 4) & 1LL;
          v21 = *((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL;
          v22 = v19 ? *(_QWORD *)v21 : *((_QWORD *)this + 4) & 1LL;
          if ( j >= v22 )
          {
            break;
          }
          if ( v19 )
          {
            v20 = *(_QWORD *)v21;
          }
          if ( j >= v20 )
          {
            v21 = 0LL;
          }
          else if ( v20 != 1 )
          {
            _mm_lfence();
            v21 = *(_QWORD *)((*((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 8LL * j + 16);
          }
          if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v21 + 64LL))(v21, 188LL) )
          {
            v25 = *((_QWORD *)this + 4);
            if ( (v25 & 2) != 0 )
            {
              v26 = *(_QWORD *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              v26 = *((_QWORD *)this + 4) & 1LL;
            }
            if ( j >= v26 )
            {
              v27 = 0LL;
            }
            else if ( v26 == 1 )
            {
              v27 = (CWindowNode *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              _mm_lfence();
              v27 = *(CWindowNode **)((*((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 8LL * j + 16);
            }
            if ( !v17 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
            {
              v34 = *((_QWORD *)this + 10);
              v33 = *((_QWORD *)v27 + 11);
              v31 = *((_QWORD *)this + 52);
              v43 = &v30;
              v45 = &v31;
              v47 = &v32;
              v49 = &v33;
              v51 = &v34;
              v32 = v27;
              v30 = this;
              v44 = 8LL;
              v46 = 8LL;
              v48 = 8LL;
              v50 = 8LL;
              v52 = 8LL;
              McGenEventWrite_EventWriteTransfer(
                &Microsoft_Windows_Dwm_Core_Provider_Context,
                &EVTDESC_BIND_GDISPRITEBITMAP_FIRST_TOKEN,
                v23,
                6u,
                &v42);
            }
            CWindowNode::NotifyDirtySurface(v27, (int **)a2, *((_BYTE *)this + 154), v24);
          }
        }
      }
    }
    v28 = v35;
    if ( &v36 != v35 )
    {
      if ( v35 )
      {
        v29 = GetProcessHeap();
        HeapFree(v29, 0, v28);
      }
      LODWORD(v36) = 0;
      v35 = &v36;
    }
  }
  if ( v5 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v5);
  }
}
