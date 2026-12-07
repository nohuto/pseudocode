/*
 * XREFs of ?SetHardwareShapeAndPosition@CCursorState@@AEAA_NPEAVMonitorData@1@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@1W4_HWCURSOR_UPDATE_TYPE@@_N@Z
 * Callers:
 *     ?InputThread_UpdateHardwareCursor@CCursorState@@AEAA_NPEAVMonitorData@1@W4_HWCURSOR_UPDATE_TYPE@@@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@PaddedBitmap@CCursorState@@QEAAJI_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCursorState::SetHardwareShapeAndPosition(
        __int64 a1,
        __int64 *a2,
        int *a3,
        _DWORD *a4,
        int a5,
        char a6)
{
  unsigned int **v6; // r14
  __int64 v11; // r10
  char v12; // bl
  __int128 *v13; // rcx
  unsigned int v14; // ebx
  char v15; // di
  __int64 v16; // rax
  int v17; // ecx
  int v18; // edx
  __int64 v19; // r8
  int v20; // r9d
  unsigned int *v21; // rax
  int v22; // eax
  unsigned int *v23; // rcx
  int v24; // eax
  unsigned int v25; // r8d
  int v26; // eax
  bool v27; // zf
  unsigned int v28; // edx
  bool v29; // cf
  unsigned int v30; // edi
  unsigned int *v31; // rax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, std::_Ref_count_base **, __int64, unsigned __int64 *); // rbx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  unsigned int v37; // r8d
  int v38; // edx
  __int64 v39; // rbx
  int v40; // r11d
  __int64 v41; // r8
  int v42; // r9d
  int v43; // eax
  unsigned int v44; // edx
  unsigned int v45; // r8d
  __int64 v46; // rax
  char result; // al
  int v48; // [rsp+20h] [rbp-99h]
  int v49[2]; // [rsp+20h] [rbp-99h]
  int v50[2]; // [rsp+20h] [rbp-99h]
  char v51; // [rsp+31h] [rbp-88h]
  int v52; // [rsp+34h] [rbp-85h] BYREF
  __int128 v53; // [rsp+38h] [rbp-81h] BYREF
  __int128 v54; // [rsp+48h] [rbp-71h]
  unsigned int v55[2]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v56; // [rsp+60h] [rbp-59h] BYREF
  int v57; // [rsp+68h] [rbp-51h] BYREF
  std::_Ref_count_base *v58[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int64 v59; // [rsp+80h] [rbp-39h] BYREF
  int v60; // [rsp+88h] [rbp-31h]
  int v61; // [rsp+8Ch] [rbp-2Dh]
  __int64 v62; // [rsp+90h] [rbp-29h] BYREF
  int v63; // [rsp+98h] [rbp-21h]
  int v64; // [rsp+9Ch] [rbp-1Dh]
  int v65; // [rsp+A0h] [rbp-19h]
  int v66; // [rsp+A4h] [rbp-15h]
  int v67; // [rsp+A8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = (unsigned int **)(a2 + 14);
  if ( !a2[14] )
  {
    return 0;
  }
  if ( TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEquivalentTo(a4, a3) )
  {
    v12 = 0;
    goto LABEL_6;
  }
  v12 = 1;
  if ( !*((_BYTE *)a2 + 157) )
  {
LABEL_6:
    v51 = 0;
    goto LABEL_7;
  }
  v51 = 1;
LABEL_7:
  if ( !*((_DWORD *)a2 + 38) || !v12 && *((_BYTE *)a2 + 159) )
  {
    a6 = 1;
  }
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 120LL) + 32LL))(
    *(_QWORD *)(v11 + 16) + 120LL,
    v55);
  v62 = *a2;
  v13 = 0LL;
  v63 = *((_DWORD *)a2 + 2);
  v64 = *a3;
  v65 = a3[1];
  v67 = a5;
  v66 = 1;
  v53 = 0LL;
  v54 = 0LL;
  if ( v12 && *((_BYTE *)a2 + 158) )
  {
    v14 = a4[3] - a4[1];
    v15 = 1;
    if ( a4[2] - *a4 > v14 )
    {
      v14 = a4[2] - *a4;
    }
    if ( (int)CCursorState::PaddedBitmap::Reset((void **)(a1 + 288), v14, *(_BYTE *)(a1 + 89)) < 0 )
    {
      return 0;
    }
    v16 = (unsigned int)(*a4 - *a3);
    v64 += v16;
    v17 = a4[1] - a3[1];
    v65 += v17;
    v18 = a4[3] - a4[1];
    v19 = *(unsigned int *)(a1 + 296);
    v20 = *(_DWORD *)(a1 + 296);
    v59 = __PAIR64__(v17, v16);
    v56 = v16;
    v60 = a4[2] + v16 - *a4;
    v61 = v18 + v17;
    v21 = *v6;
    v52 = v17;
    *(_QWORD *)v49 = *(_QWORD *)(a1 + 288);
    v22 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v21 + 2)
                                                                                              + 120LL)
                                                                                  + 64LL))(
            *((_QWORD *)v21 + 2) + 120LL,
            &v59,
            v19,
            (unsigned int)(v18 * v20));
    if ( v22 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        507LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
        (const char *)(unsigned int)v22,
        v49[0]);
    }
    v23 = *v6;
    v24 = **v6 - v56;
    if ( v24 <= 0 )
    {
      v24 = 0;
    }
    v25 = a4[2] - *a4;
    if ( v24 < v25 )
    {
      v25 = v24;
    }
    v26 = v23[1] - v52;
    v27 = v23[1] == v52;
    DWORD1(v53) = v14;
    DWORD2(v53) = v14;
    if ( v26 < 0 || v27 )
    {
      v26 = 0;
    }
    LODWORD(v54) = v25;
    v28 = a4[3] - a4[1];
    if ( v26 < v28 )
    {
      v28 = v26;
    }
    v29 = *(_BYTE *)(a1 + 89) != 0;
    DWORD1(v54) = v28;
    HIDWORD(v53) = *(_DWORD *)(a1 + 296);
    *((_QWORD *)&v54 + 1) = *(_QWORD *)(a1 + 288);
    LODWORD(v53) = v29 + 1;
    v13 = &v53;
    goto LABEL_39;
  }
  v30 = v55[1];
  if ( v51 )
  {
    goto LABEL_33;
  }
  if ( a6 )
  {
    if ( v55[0] == v55[1] )
    {
      v58[1] = *(std::_Ref_count_base **)v55;
      v31 = *v6;
      v59 = 0LL;
      v58[0] = 0LL;
      v32 = *((_QWORD *)v31 + 2);
      v33 = *(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, __int64, unsigned __int64 *))(*(_QWORD *)(v32 + 16) + 24LL);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v59);
      v34 = v33(v32 + 16, v58, 1LL, &v59);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          585LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v34,
          v48);
      }
      v57 = 0;
      v56 = 0LL;
      v52 = 0;
      v35 = (*(__int64 (__fastcall **)(unsigned __int64, int *, __int64 *))(*(_QWORD *)v59 + 48LL))(v59, &v57, &v56);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          590LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v35,
          v48);
      }
      v36 = (*(__int64 (__fastcall **)(unsigned __int64, int *))(*(_QWORD *)v59 + 40LL))(v59, &v52);
      if ( v36 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          591LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v36,
          v48);
      }
      v37 = (*v6)[1];
      v29 = *(_BYTE *)(a1 + 89) != 0;
      LODWORD(v54) = **v6;
      *(_QWORD *)((char *)&v53 + 4) = *(_QWORD *)v55;
      HIDWORD(v53) = v52;
      LODWORD(v53) = v29 + 1;
      DWORD1(v54) = v37;
      *((_QWORD *)&v54 + 1) = v56;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v59);
      v13 = &v53;
      v15 = 0;
      goto LABEL_39;
    }
LABEL_33:
    if ( v55[0] > v55[1] )
    {
      v30 = v55[0];
    }
    if ( (int)CCursorState::PaddedBitmap::Reset((void **)(a1 + 288), v30, *(_BYTE *)(a1 + 89)) < 0 )
    {
      return 0;
    }
    v38 = a4[1] - a3[1];
    v39 = (unsigned int)(*a4 - *a3);
    v40 = a4[3] - a4[1];
    v41 = *(unsigned int *)(a1 + 296);
    v42 = *(_DWORD *)(a1 + 296);
    LODWORD(v58[1]) = v39 + a4[2] - *a4;
    v58[0] = (std::_Ref_count_base *)__PAIR64__(v38, v39);
    HIDWORD(v58[1]) = v40 + v38;
    *(_QWORD *)v50 = *(_QWORD *)(a1 + 288) + (unsigned int)(v38 * v41) + 4 * v39;
    v43 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, __int64, _QWORD))(*(_QWORD *)(*((_QWORD *)*v6 + 2) + 120LL)
                                                                                       + 64LL))(
            *((_QWORD *)*v6 + 2) + 120LL,
            v58,
            v41,
            (unsigned int)(v40 * v42 - 4 * v39));
    if ( v43 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        562LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
        (const char *)(unsigned int)v43,
        v50[0]);
    }
    v44 = **v6;
    v45 = (*v6)[1];
    v29 = *(_BYTE *)(a1 + 89) != 0;
    DWORD1(v53) = v30;
    HIDWORD(v53) = *(_DWORD *)(a1 + 296);
    v46 = *(_QWORD *)(a1 + 288);
    DWORD2(v53) = v30;
    v15 = v51;
    LODWORD(v53) = v29 + 1;
    v13 = &v53;
    *(_QWORD *)&v54 = __PAIR64__(v45, v44);
    *((_QWORD *)&v54 + 1) = v46;
    goto LABEL_39;
  }
  v15 = 0;
LABEL_39:
  if ( !g_disableHardwareCursors && (int)NtHWCursorUpdatePointer((__int64)&v62, (__int64)v13) >= 0 )
  {
    *((_DWORD *)a2 + 38) = 1;
    result = 1;
    *((_DWORD *)a2 + 35) = *a3;
    *((_DWORD *)a2 + 36) = a3[1];
    *((_BYTE *)a2 + 159) = v15;
    return result;
  }
  *(_OWORD *)v58 = 0LL;
  std::shared_ptr<CRegion>::operator=(v6, (__int64 *)v58);
  if ( v58[1] )
  {
    std::_Ref_count_base::_Decref(v58[1]);
  }
  return 0;
}
