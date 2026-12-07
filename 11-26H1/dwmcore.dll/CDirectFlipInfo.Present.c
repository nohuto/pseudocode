/*
 * XREFs of ?Present@CDirectFlipInfo@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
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
        unsigned int *a5)
{
  __int64 v5; // rsi
  unsigned int v6; // r15d
  __int64 v10; // rax
  __int64 v11; // rbx
  signed __int32 v12; // eax
  int v13; // r15d
  __int128 v14; // xmm0
  unsigned int v15; // r13d
  unsigned int v16; // r12d
  __int64 updated; // rax
  __int64 v18; // r9
  signed __int32 v19; // eax
  _QWORD *v20; // rcx
  int v21; // esi
  int v22; // edi
  __int64 v23; // rax
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-81h]
  void *v28; // [rsp+28h] [rbp-79h]
  __int64 v29; // [rsp+30h] [rbp-71h]
  __int64 v30; // [rsp+48h] [rbp-59h]
  __int64 v31; // [rsp+50h] [rbp-51h]
  _QWORD *v32; // [rsp+70h] [rbp-31h] BYREF
  int v33; // [rsp+78h] [rbp-29h]
  unsigned int *v34; // [rsp+80h] [rbp-21h]
  __int64 v35[2]; // [rsp+88h] [rbp-19h] BYREF
  __int128 v36; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v5 = 0LL;
  v34 = a5;
  v6 = 0;
  v33 = a3;
  if ( CDirectFlipInfo::PresentNeeded(this) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
    v35[0] = v10;
    v11 = v10;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v32 = 0LL;
      v36 = 0LL;
      v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD **))v11)(
              v11,
              &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
              &v32);
      v6 = v12;
      if ( v12 >= 0 )
      {
        if ( *((_DWORD *)this + 13) == 1 )
        {
          v25 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)a2 + 1) + 24LL))((char *)a2 + 8, v35);
          v14 = *a4;
          v13 = *(_DWORD *)(v25 + 8);
        }
        else
        {
          v5 = (unsigned __int64)(v32 + 2) & -(__int64)(v32 != 0LL);
          v13 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD *, __int64 *))(v32[1] + 24LL))(v32 + 1, v35) + 8);
          v14 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*v32 + 128LL))(v32);
        }
        v15 = 0;
        v36 = v14;
        v16 = 1;
        if ( CDirectFlipInfo::UseSyncIntervalAndAllowTearing(this, a2) )
        {
          v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v32 + 192LL))(v32);
          if ( v16 )
          {
            v16 = 1;
          }
          else if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v32 + 208LL))(v32) )
          {
            v15 = 512;
          }
        }
        updated = CDirectFlipInfo::UpdateHDRMetaData(this);
        LOBYTE(v18) = *((_DWORD *)this + 13) == 2;
        v19 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *, _QWORD, _QWORD, __int64, int, __int64, int, _DWORD, __int64, __int128 *, unsigned int *))(*(_QWORD *)a2 + 392LL))(
                a2,
                v16,
                v15,
                v18,
                v33,
                v5,
                v13,
                *((_DWORD *)this + 15),
                updated,
                &v36,
                v34);
        v6 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x236u, 0LL);
        }
        else
        {
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 && *((int *)this + 13) >= 2 )
          {
            if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)(*((_QWORD *)this + 2) + 48LL)) )
            {
              v20[1] = 0LL;
              *v20 = 0LL;
            }
            v34 = (unsigned int *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 32LL))(*(_QWORD *)this + 8LL);
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
            {
              v21 = *((_DWORD *)this + 13);
              v22 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 320LL))(*((_QWORD *)this + 2));
              v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
              LODWORD(v31) = v21;
              LODWORD(v30) = v22;
              LODWORD(v29) = v34[6];
              LODWORD(v28) = v34[5];
              LODWORD(v27) = v34[4];
              McTemplateU0xxqqqxxqqqq_EventWriteTransfer(
                HIDWORD(*(_QWORD *)v34),
                *((_QWORD *)this + 2),
                *v34 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)v34) << 32),
                v34[2] | (unsigned __int64)((__int64)(int)HIDWORD(*((_QWORD *)v34 + 1)) << 32),
                v27,
                v28,
                v29,
                *(_QWORD *)(*((_QWORD *)this + 2) + 40LL),
                v23,
                v30,
                v31,
                v15,
                v16);
            }
          }
          *((_BYTE *)this + 107) = 0;
          *((_BYTE *)this + 105) = 0;
        }
        if ( v32 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v32 + 16LL))(v32);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_18;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x207u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
    }
    else
    {
      v6 = -2003292412;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x253u, 0LL);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v35);
    goto LABEL_18;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this) )
  {
    v6 = -2003304309;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0x25Bu, 0LL);
  }
LABEL_18:
  if ( (unsigned __int8)CDirectFlipInfo::IsIndependentFlip(this) )
  {
    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 408LL))(
            *((_QWORD *)this + 2),
            *((_QWORD *)this + 3));
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        609LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\directflipinfo.cpp",
        (const char *)(unsigned int)v26);
    }
  }
  if ( v6 == -2003304442 )
  {
    *((_BYTE *)this + 109) = 1;
  }
  return v6;
}
