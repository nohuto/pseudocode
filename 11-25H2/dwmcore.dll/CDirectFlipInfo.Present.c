/*
 * XREFs of ?Present@CDirectFlipInfo@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 * Callees:
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConsumeDxFlipRect@CCompositionSurfaceInfo@@QEAA_NPEAUMilRectU@@@Z
 *     ?IsIndependentFlip@CDirectFlipInfo@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 *     ?UpdateHDRMetaData@CDirectFlipInfo@@IEAAPEBXXZ
 *     ?UseSyncIntervalAndAllowTearing@CDirectFlipInfo@@QEBA_NPEAVIOverlaySwapChain@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxqqqxxqqqq_EventWriteTransfer
 */

__int64 __fastcall CDirectFlipInfo::Present(
        CDirectFlipInfo *this,
        struct IOverlaySwapChain *a2,
        int a3,
        __int128 *a4,
        __int64 a5)
{
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  struct ID3D11Texture2D *v11; // rax
  __int64 v12; // rdi
  signed __int32 v13; // eax
  int v14; // r14d
  __int128 v15; // xmm0
  __int64 v16; // rax
  unsigned int v17; // r15d
  __int64 updated; // rax
  __int64 v19; // r9
  signed __int32 v20; // eax
  unsigned int *v21; // r13
  int v22; // edi
  int v23; // ebx
  __int64 v24; // rax
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-81h]
  void *v28; // [rsp+28h] [rbp-79h]
  __int64 v29; // [rsp+30h] [rbp-71h]
  __int64 v30; // [rsp+48h] [rbp-59h]
  __int64 v31; // [rsp+50h] [rbp-51h]
  _QWORD *v32; // [rsp+70h] [rbp-31h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, _QWORD **); // [rsp+78h] [rbp-29h] BYREF
  __int64 v34; // [rsp+80h] [rbp-21h]
  __int128 v35; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v36[16]; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v5 = 0;
  v34 = a5;
  v6 = 0;
  if ( CDirectFlipInfo::PresentNeeded(this) )
  {
    v11 = (struct ID3D11Texture2D *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
    wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
      &v33,
      v11);
    if ( v33 )
    {
      v32 = 0LL;
      v35 = 0LL;
      v12 = 0LL;
      v13 = (**v33)(v33, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v32);
      v6 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x207u, 0LL);
      }
      else
      {
        if ( *((_DWORD *)this + 13) == 1 )
        {
          v16 = (*(__int64 (__fastcall **)(char *, _BYTE *))(*((_QWORD *)a2 + 1) + 24LL))((char *)a2 + 8, v36);
          v15 = *a4;
          v14 = *(_DWORD *)(v16 + 8);
        }
        else
        {
          v12 = (unsigned __int64)(v32 + 2) & -(__int64)(v32 != 0LL);
          v14 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(v32[1] + 24LL))(v32 + 1, v36) + 8);
          v15 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*v32 + 128LL))(v32);
        }
        v35 = v15;
        v17 = 1;
        if ( CDirectFlipInfo::UseSyncIntervalAndAllowTearing(this, a2) )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD *))(*v32 + 192LL))(v32);
          if ( v17 )
          {
            v17 = 1;
          }
          else if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v32 + 208LL))(v32) )
          {
            v5 = 512;
          }
        }
        updated = CDirectFlipInfo::UpdateHDRMetaData(this);
        LOBYTE(v19) = *((_DWORD *)this + 13) == 2;
        v20 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *, _QWORD, _QWORD, __int64, int, __int64, int, _DWORD, __int64, __int128 *, __int64))(*(_QWORD *)a2 + 376LL))(
                a2,
                v17,
                v5,
                v19,
                a3,
                v12,
                v14,
                *((_DWORD *)this + 15),
                updated,
                &v35,
                v34);
        v6 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x236u, 0LL);
        }
        else
        {
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 && *((int *)this + 13) >= 2 )
          {
            CCompositionSurfaceInfo::ConsumeDxFlipRect(*((CCompositionSurfaceInfo **)this + 2), (struct MilRectU *)v36);
            v21 = (unsigned int *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 32LL))(*(_QWORD *)this + 8LL);
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
            {
              v22 = *((_DWORD *)this + 13);
              v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 320LL))(*((_QWORD *)this + 2));
              v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
              LODWORD(v31) = v22;
              LODWORD(v30) = v23;
              LODWORD(v29) = v21[6];
              LODWORD(v28) = v21[5];
              LODWORD(v27) = v21[4];
              McTemplateU0xxqqqxxqqqq_EventWriteTransfer(
                HIDWORD(*(_QWORD *)v21),
                *((_QWORD *)this + 2),
                *v21 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)v21) << 32),
                v21[2] | (unsigned __int64)((__int64)(int)HIDWORD(*((_QWORD *)v21 + 1)) << 32),
                v27,
                v28,
                v29,
                *(_QWORD *)(*((_QWORD *)this + 2) + 40LL),
                v24,
                v30,
                v31,
                v5,
                v17);
            }
          }
          *((_BYTE *)this + 107) = 0;
          *((_BYTE *)this + 105) = 0;
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
    }
    else
    {
      v6 = -2003292412;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x253u, 0LL);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
  }
  else if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this) )
  {
    v6 = -2003304309;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0x25Bu, 0LL);
  }
  if ( (unsigned __int8)CDirectFlipInfo::IsIndependentFlip(this) )
  {
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 416LL))(
            *((_QWORD *)this + 2),
            *((_QWORD *)this + 3));
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        609LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\directflipinfo.cpp",
        (const char *)(unsigned int)v25);
    }
  }
  if ( v6 == -2003304442 )
  {
    *((_BYTE *)this + 109) = 1;
  }
  return v6;
}
