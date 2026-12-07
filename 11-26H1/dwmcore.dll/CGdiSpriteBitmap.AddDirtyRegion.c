/*
 * XREFs of ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 * Callers:
 *     ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 *     ?SetDirtyRectangles@CGdiSpriteBitmap@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Contains@CRegion@FastRegion@@QEBA_NAEBV12@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetDirtyRegionFromAccum@CRedirectedGDISurface@@QEAAJAEAVCRegion@@@Z
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetVtrSurfaceManager@@YAPEAVIVtrSurfaceManager@@XZ
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxxxx_EventWriteTransfer
 */

void __fastcall CGdiSpriteBitmap::AddDirtyRegion(
        CGdiSpriteBitmap *this,
        const struct FastRegion::Internal::CRgnData **a2,
        char a3)
{
  int v3; // eax
  int v6; // ecx
  int v8; // eax
  __int64 v9; // rcx
  struct IVtrSurfaceManager *VtrSurfaceManager; // rax
  char v11; // r12
  CWindowNode **v12; // rbx
  unsigned __int64 v13; // rdi
  CWindowNode *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // r12
  __int64 *i; // r15
  __int64 v19; // rdi
  int (__fastcall *v20)(__int64, __int64 *); // rbx
  CRedirectedGDISurface *v21; // rcx
  int v22; // eax
  int v23; // [rsp+20h] [rbp-B9h]
  __int64 v24[2]; // [rsp+40h] [rbp-99h] BYREF
  FastRegion::CRegion *v25; // [rsp+50h] [rbp-89h] BYREF
  __int64 v26; // [rsp+58h] [rbp-81h] BYREF
  int v27; // [rsp+60h] [rbp-79h]
  int v28; // [rsp+64h] [rbp-75h]
  int v29; // [rsp+68h] [rbp-71h]
  int v30; // [rsp+6Ch] [rbp-6Dh]
  __int64 v31; // [rsp+70h] [rbp-69h]
  int v32; // [rsp+78h] [rbp-61h]
  FastRegion::CRegion *v33; // [rsp+A0h] [rbp-39h] BYREF
  int v34; // [rsp+A8h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v3 = *((_DWORD *)this + 108);
  v25 = (FastRegion::CRegion *)&v26;
  v6 = *((_DWORD *)this + 109);
  if ( v3 <= 0 || v6 <= 0 )
  {
    LODWORD(v26) = 0;
  }
  else
  {
    v26 = 2LL;
    v29 = 16;
    v31 = 16LL;
    v27 = v3;
    v28 = 0;
    v32 = v3;
    v30 = v6;
  }
  if ( *(_DWORD *)*a2 )
  {
    if ( !*((_QWORD *)this + 45) && *((_BYTE *)this + 152) )
    {
      v21 = (CRedirectedGDISurface *)*((_QWORD *)this + 16);
      v33 = (FastRegion::CRegion *)&v34;
      v34 = 0;
      if ( (int)CRedirectedGDISurface::GetDirtyRegionFromAccum(v21, &v33) >= 0 )
      {
        v22 = FastRegion::CRegion::Intersect(a2, &v33);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            433LL,
            (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
            (const char *)(unsigned int)v22,
            v23);
        }
      }
      FastRegion::CRegion::FreeMemory(&v33);
    }
    v8 = FastRegion::CRegion::Intersect(a2, &v25);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        433LL,
        (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
        (const char *)(unsigned int)v8,
        v23);
    }
    if ( *(_DWORD *)*a2 )
    {
      if ( !*((_BYTE *)this + 152) || !FastRegion::CRegion::Contains((int **)this + 22, (const struct CRegion *)a2) )
      {
        CRegion::Union((const struct FastRegion::Internal::CRgnData **)this + 22, a2);
        *((_BYTE *)this + 154) = 1;
      }
      v9 = *((_QWORD *)this + 56);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64, const struct FastRegion::Internal::CRgnData **))(*(_QWORD *)v9 + 80LL))(v9, a2);
        v17 = (__int64 *)*((_QWORD *)this + 58);
        for ( i = (__int64 *)*((_QWORD *)this + 57); i != v17; ++i )
        {
          v19 = *i;
          v24[0] = 0LL;
          v20 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v19 + 72) + 64LL);
          wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v24);
          if ( v20(v19 + 72, v24) >= 0 )
          {
            (*(void (__fastcall **)(__int64, const struct FastRegion::Internal::CRgnData **))(*(_QWORD *)v24[0] + 80LL))(
              v24[0],
              a2);
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v24);
        }
      }
      if ( *((_BYTE *)this + 149) )
      {
        VtrSurfaceManager = TryGetVtrSurfaceManager();
        if ( VtrSurfaceManager )
        {
          (*(void (__fastcall **)(struct IVtrSurfaceManager *, char *, const struct FastRegion::Internal::CRgnData **))(*(_QWORD *)VtrSurfaceManager + 8LL))(
            VtrSurfaceManager,
            (char *)this + 120,
            a2);
        }
      }
      v11 = *((_BYTE *)this + 148);
      *((_BYTE *)this + 148) = 1;
      if ( a3 )
      {
        v12 = (CWindowNode **)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 4);
        v13 = detail::pointer_buffer_impl<CResource *,0>::last((__int64 *)this + 4);
        while ( v12 != (CWindowNode **)v13 )
        {
          v14 = *v12;
          if ( (*(unsigned __int8 (__fastcall **)(CWindowNode *, __int64))(*(_QWORD *)*v12 + 64LL))(*v12, 162LL) )
          {
            if ( !v11 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
            {
              McTemplateU0xxxxx_EventWriteTransfer(
                v16,
                v15,
                this,
                *((_QWORD *)this + 52),
                v14,
                *((_QWORD *)v14 + 11),
                *((_QWORD *)this + 10));
            }
            CWindowNode::NotifyDirtySurface(v14, (const struct CRegion *)a2, *((_BYTE *)this + 154));
          }
          ++v12;
        }
      }
    }
  }
  FastRegion::CRegion::FreeMemory(&v25);
}
