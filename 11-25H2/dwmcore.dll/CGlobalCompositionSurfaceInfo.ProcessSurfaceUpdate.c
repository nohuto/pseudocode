/*
 * XREFs of ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callers:
 *     ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 * Callees:
 *     ?clear@?$vector@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?FindRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@QEBAPEAVISwapChainRealization@@I@Z
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::ProcessSurfaceUpdate(
        CGlobalCompositionSurfaceInfo *this,
        const struct CSM_SURFACE_UPDATE_ *a2,
        __int64 a3)
{
  DWORD v3; // r14d
  __int64 v6; // rax
  struct ISwapChainRealization *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  signed __int32 v11; // eax
  DWORD v12; // r15d
  struct ISwapChainRealization *Realization; // rax
  __int64 v14; // rcx
  void (__fastcall ***v16)(_QWORD, char *, char *, char *); // rax
  bool v17; // sf
  bool v18; // of
  unsigned int v19; // ecx
  bool v20; // zf
  char v21; // dl
  int v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+50h] [rbp-B8h] BYREF
  int v26; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+60h] [rbp-A8h] BYREF
  BOOL v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+70h] [rbp-98h] BYREF
  int v30; // [rsp+78h] [rbp-90h] BYREF
  int v31; // [rsp+80h] [rbp-88h] BYREF
  BOOL v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+B8h] [rbp-50h] BYREF
  char *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  __int64 *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  __int64 *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  __int64 *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  int *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  int *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 *v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  int *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  int *v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  int *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  int *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  BOOL *v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  int *v63; // [rsp+188h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+88h]
  int *v65; // [rsp+198h] [rbp+90h]
  __int64 v66; // [rsp+1A0h] [rbp+98h]
  int *v67; // [rsp+1A8h] [rbp+A0h]
  __int64 v68; // [rsp+1B0h] [rbp+A8h]
  BOOL *v69; // [rsp+1B8h] [rbp+B0h]
  __int64 v70; // [rsp+1C0h] [rbp+B8h]
  __int64 *v71; // [rsp+1C8h] [rbp+C0h]
  __int64 v72; // [rsp+1D0h] [rbp+C8h]

  v3 = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    v18 = __OFSUB__(*((_DWORD *)this + 80), 3);
    v17 = *((_DWORD *)this + 80) - 3 < 0;
    v19 = *((_DWORD *)a2 + 90);
    v37 = 0LL;
    v20 = *(_DWORD *)a2 == 2;
    v28 = v17 == v18;
    v30 = 0;
    v32 = v20;
    v31 = *((_DWORD *)a2 + 6);
    v29 = *((_DWORD *)a2 + 65);
    v27 = *((_DWORD *)a2 + 67);
    v26 = 0;
    v25 = (v19 >> 3) & 1;
    v24 = (v19 >> 2) & 1;
    v36 = *((_QWORD *)a2 + 29);
    v23 = *((_DWORD *)a2 + 56);
    v34 = *((unsigned int *)a2 + 7);
    v33 = *((_QWORD *)a2 + 2);
    v39 = (char *)a2 + 4;
    v41 = &v33;
    v43 = &v34;
    v45 = &v35;
    v47 = &v22;
    v49 = &v23;
    v51 = &v36;
    v53 = &v24;
    v55 = &v25;
    v57 = &v26;
    v59 = &v27;
    v61 = &v28;
    v63 = &v29;
    v65 = &v30;
    v22 = (v19 >> 4) & 1;
    v35 = 0LL;
    v40 = 8LL;
    v42 = 8LL;
    v44 = 8LL;
    v46 = 8LL;
    v48 = 4LL;
    v50 = 4LL;
    v52 = 8LL;
    v54 = 4LL;
    v56 = 4LL;
    v58 = 4LL;
    v60 = 4LL;
    v62 = 4LL;
    v64 = 4LL;
    v66 = 4LL;
    v67 = &v31;
    v68 = 4LL;
    v69 = &v32;
    v70 = 4LL;
    v71 = &v37;
    v72 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_SURFACEUPDATE,
      a3,
      0x12u,
      &v38);
  }
  v6 = *((_QWORD *)a2 + 2);
  v7 = 0LL;
  if ( *((_QWORD *)this + 17) != v6 )
  {
    v21 = *((_DWORD *)this + 36) == 3 && v6;
    CGlobalCompositionSurfaceInfo::CBindInfo::Reset((CGlobalCompositionSurfaceInfo *)((char *)this + 112), v21);
    CGlobalCompositionSurfaceInfo::UpdateRenderingRealization(this, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = *((_QWORD *)a2 + 2);
  if ( v8 )
  {
    if ( *((_QWORD *)this + 17) != v8 )
    {
      goto LABEL_9;
    }
    v9 = *((_QWORD *)this + 27);
    v10 = *((unsigned int *)a2 + 6);
    if ( v10 < (*((_QWORD *)this + 28) - v9) >> 3 )
    {
      v7 = *(struct ISwapChainRealization **)(v9 + 8 * v10);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    else
    {
LABEL_9:
      v11 = CGlobalCompositionSurfaceInfo::CBindInfo::Initialize(
              (CGlobalCompositionSurfaceInfo *)((char *)this + 112),
              v8);
      v12 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x135u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xEFu, 0LL);
        v3 = v12;
        goto LABEL_14;
      }
      Realization = CGlobalCompositionSurfaceInfo::CBindInfo::FindRealization(
                      (CGlobalCompositionSurfaceInfo *)((char *)this + 112),
                      *((_DWORD *)a2 + 6));
      v7 = Realization;
      if ( Realization )
      {
        (*(void (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)Realization + 8LL))(Realization);
      }
      v3 = v12;
    }
    *((_DWORD *)this + 39) = *((_DWORD *)a2 + 7);
    *((_DWORD *)this + 80) = *((_DWORD *)a2 + 92);
    *((_DWORD *)this + 91) = *((_DWORD *)a2 + 93);
    *((_BYTE *)this + 332) = *(_DWORD *)a2 == 2;
    CGlobalCompositionSurfaceInfo::UpdateRenderingRealization(
      this,
      v7,
      (const struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 224),
      (const struct tagRECT *)a2 + 2,
      (const struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 196));
    v14 = *(_QWORD *)(*((_QWORD *)g_pComposition + 714) + 24LL);
    if ( v14 )
    {
      v16 = (void (__fastcall ***)(_QWORD, char *, char *, char *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
      if ( v16 )
      {
        (**v16)(v16, (char *)this + 104, (char *)a2 + 32, (char *)a2 + 196);
      }
    }
  }
LABEL_14:
  if ( *((_BYTE *)this + 327) )
  {
    std::vector<wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>>::clear((__int64 **)this + 27);
    *((_BYTE *)this + 327) = 0;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
