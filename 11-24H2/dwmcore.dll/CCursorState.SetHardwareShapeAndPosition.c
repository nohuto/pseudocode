/*
 * XREFs of ?SetHardwareShapeAndPosition@CCursorState@@AEAA_NPEAVMonitorData@1@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@1W4_HWCURSOR_UPDATE_TYPE@@_N@Z
 * Callers:
 *     ?InputThread_UpdateHardwareCursor@CCursorState@@AEAA_NPEAVMonitorData@1@W4_HWCURSOR_UPDATE_TYPE@@@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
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
  __int128 *v6; // r12
  __int64 v11; // r11
  char v12; // bl
  char v13; // r13
  unsigned int v14; // ebx
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // r12d
  int v18; // r9d
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // eax
  _DWORD *v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // r9d
  int v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  bool v30; // cf
  __int64 v31; // rax
  bool v32; // cc
  __int64 v33; // rdi
  __int64 (__fastcall *v34)(__int64, std::_Ref_count_base **, __int64, __int64 *); // rbx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  _DWORD *v38; // rax
  int v39; // r8d
  __int64 *v40; // r12
  int v41; // ecx
  __int64 v42; // r10
  int v43; // edx
  int v44; // r9d
  __int64 v45; // rcx
  int v46; // eax
  _DWORD *v47; // rax
  char result; // al
  int v49; // [rsp+20h] [rbp-99h]
  int v50; // [rsp+20h] [rbp-99h]
  int v51[2]; // [rsp+20h] [rbp-99h]
  int v52; // [rsp+34h] [rbp-85h] BYREF
  __int128 v53; // [rsp+38h] [rbp-81h] BYREF
  __int128 v54; // [rsp+48h] [rbp-71h]
  __int64 v55; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v56[2]; // [rsp+60h] [rbp-59h] BYREF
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

  v6 = 0LL;
  if ( !a2[14] )
  {
    return 0;
  }
  if ( TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEquivalentTo(a4, a3) )
  {
    v12 = 0;
    goto LABEL_6;
  }
  v12 = 1;
  if ( !*((_BYTE *)a2 + 157) )
  {
LABEL_6:
    v13 = 0;
    goto LABEL_7;
  }
  v13 = 1;
LABEL_7:
  if ( !*((_DWORD *)a2 + 38) || !v12 && *((_BYTE *)a2 + 159) )
  {
    a6 = 1;
  }
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 120LL) + 32LL))(
    *(_QWORD *)(v11 + 16) + 120LL,
    v56);
  v62 = *a2;
  v63 = *((_DWORD *)a2 + 2);
  v64 = *a3;
  v65 = a3[1];
  v67 = a5;
  v66 = 1;
  v53 = 0LL;
  v54 = 0LL;
  if ( v12 && *((_BYTE *)a2 + 158) )
  {
    v13 = 1;
    v14 = a4[2] - *a4;
    if ( v14 <= a4[3] - a4[1] )
    {
      v14 = a4[3] - a4[1];
    }
    if ( (int)CCursorState::PaddedBitmap::Reset((void **)(a1 + 288), v14, *(_BYTE *)(a1 + 89)) < 0 )
    {
      return 0;
    }
    v15 = a4[1] - a3[1];
    v65 += v15;
    v16 = *(_QWORD *)(a1 + 288);
    v17 = *a4 - *a3;
    v64 += v17;
    v18 = a4[3] - a4[1];
    v60 = a4[2] + v17 - *a4;
    v52 = v15;
    v19 = v18 + v15;
    v59 = __PAIR64__(v15, v17);
    v20 = (unsigned int)(*(_DWORD *)(a1 + 296) * v18);
    v21 = *(unsigned int *)(a1 + 296);
    v61 = v19;
    v50 = v16;
    v22 = *(_QWORD *)(a2[14] + 16) + 120LL;
    v23 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, __int64, __int64))(*(_QWORD *)v22 + 64LL))(
            v22,
            &v59,
            v21,
            v20);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        507LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
        (const char *)(unsigned int)v23,
        v50);
    }
    v24 = (_DWORD *)a2[14];
    v25 = 0;
    v26 = a4[2] - *a4;
    if ( *v24 - v17 > 0 )
    {
      v25 = *v24 - v17;
    }
    if ( v25 < v26 )
    {
      v26 = v25;
    }
    v27 = v24[1] - v52;
    v28 = a4[3] - a4[1];
    v29 = 0;
    LODWORD(v54) = v26;
    if ( v27 > 0 )
    {
      v29 = v27;
    }
    if ( v29 < v28 )
    {
      v28 = v29;
    }
    v30 = *(_BYTE *)(a1 + 89) != 0;
    HIDWORD(v53) = *(_DWORD *)(a1 + 296);
    v31 = *(_QWORD *)(a1 + 288);
    goto LABEL_27;
  }
  v14 = v56[1];
  if ( v13 )
  {
    v32 = v56[0] <= v56[1];
LABEL_39:
    v40 = (__int64 *)(a1 + 288);
    if ( !v32 )
    {
      v14 = v56[0];
    }
    if ( (int)CCursorState::PaddedBitmap::Reset((void **)(a1 + 288), v14, *(_BYTE *)(a1 + 89)) < 0 )
    {
      return 0;
    }
    v41 = a4[1] - a3[1];
    v42 = (unsigned int)(*a4 - *a3);
    v43 = a4[3] - a4[1];
    v44 = *(_DWORD *)(a1 + 296);
    LODWORD(v58[1]) = v42 + a4[2] - *a4;
    v58[0] = (std::_Ref_count_base *)__PAIR64__(v41, v42);
    HIDWORD(v58[1]) = v43 + v41;
    *(_QWORD *)v51 = *v40 + (unsigned int)(v41 * v44) + 4 * v42;
    v45 = *(_QWORD *)(a2[14] + 16) + 120LL;
    v46 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, _QWORD, _QWORD))(*(_QWORD *)v45 + 64LL))(
            v45,
            v58,
            *(unsigned int *)(a1 + 296),
            (unsigned int)(v43 * v44 - 4 * v42));
    if ( v46 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        562LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
        (const char *)(unsigned int)v46,
        v51[0]);
    }
    v47 = (_DWORD *)a2[14];
    v28 = v47[1];
    v30 = *(_BYTE *)(a1 + 89) != 0;
    LODWORD(v54) = *v47;
    HIDWORD(v53) = *(_DWORD *)(a1 + 296);
    v31 = *v40;
LABEL_27:
    DWORD1(v54) = v28;
    DWORD2(v53) = v14;
    DWORD1(v53) = v14;
    LODWORD(v53) = v30 + 1;
    v6 = &v53;
    *((_QWORD *)&v54 + 1) = v31;
    goto LABEL_46;
  }
  if ( a6 )
  {
    v32 = v56[0] <= v56[1];
    if ( v56[0] == v56[1] )
    {
      v55 = 0LL;
      v58[0] = 0LL;
      v58[1] = *(std::_Ref_count_base **)v56;
      v33 = *(_QWORD *)(a2[14] + 16);
      v34 = *(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, __int64, __int64 *))(*(_QWORD *)(v33 + 16) + 24LL);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v55);
      v35 = v34(v33 + 16, v58, 1LL, &v55);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          585LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v35,
          v49);
      }
      v57 = 0;
      v59 = 0LL;
      v52 = 0;
      v36 = (*(__int64 (__fastcall **)(__int64, int *, unsigned __int64 *))(*(_QWORD *)v55 + 48LL))(v55, &v57, &v59);
      if ( v36 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          590LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v36,
          v49);
      }
      v37 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v55 + 40LL))(v55, &v52);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          591LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v37,
          v49);
      }
      v38 = (_DWORD *)a2[14];
      v6 = &v53;
      v39 = v38[1];
      v30 = *(_BYTE *)(a1 + 89) != 0;
      LODWORD(v54) = *v38;
      *(_QWORD *)((char *)&v53 + 4) = *(_QWORD *)v56;
      HIDWORD(v53) = v52;
      LODWORD(v53) = v30 + 1;
      DWORD1(v54) = v39;
      *((_QWORD *)&v54 + 1) = v59;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v55);
      v13 = 0;
      goto LABEL_46;
    }
    goto LABEL_39;
  }
  v13 = 0;
LABEL_46:
  if ( !g_disableHardwareCursors && (int)NtHWCursorUpdatePointer((__int64)&v62, (__int64)v6) >= 0 )
  {
    *((_DWORD *)a2 + 38) = 1;
    result = 1;
    *((_DWORD *)a2 + 35) = *a3;
    *((_DWORD *)a2 + 36) = a3[1];
    *((_BYTE *)a2 + 159) = v13;
    return result;
  }
  *(_OWORD *)v58 = 0LL;
  std::shared_ptr<CRegion>::operator=(a2 + 14, (__int64 *)v58);
  if ( v58[1] )
  {
    std::_Ref_count_base::_Decref(v58[1]);
  }
  return 0;
}
