/*
 * XREFs of ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 * Callers:
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?RemovePath@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIE@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNTARGETMODE@@QEAA@I@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?PinPathContentRotation@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 *     ?PinPathContentScaling@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODE@@QEBAXQEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?UnpinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall VIDPN_MGR::RemovePathFromVidPnTopology(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  __int64 v7; // r14
  struct DMMVIDPNPRESENTPATH *Path; // rsi
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DMMVIDPNSOURCEMODESET *v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 Container; // rdi
  int NumPathsFromSource; // eax
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rdx
  struct DMMVIDPNTARGETMODESET *v26; // rax
  __int64 v27; // rdx
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  int v30; // ecx
  __int128 v31; // xmm0
  struct DMMVIDPNTARGETMODESET *v32; // rax
  DMMVIDPNSOURCEMODESET *v33; // rbx
  DMMVIDPNSOURCEMODE *v34; // rcx
  __int64 v35; // rdx
  UINT cx; // ecx
  int v37; // eax
  struct DMMVIDPNTARGETMODESET *v38; // rax
  char *v39; // r14
  char *v40; // rdi
  struct DMMVIDPNTARGETMODESET *v41; // rcx
  char *v42; // rax
  int v43; // eax
  struct DMMVIDPNTARGETMODESET *v44; // rax
  __int64 v45; // rax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  __int64 v49; // [rsp+20h] [rbp-E0h]
  char v50; // [rsp+40h] [rbp-C0h]
  char v51; // [rsp+41h] [rbp-BFh]
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v52; // [rsp+44h] [rbp-BCh]
  unsigned int v53; // [rsp+48h] [rbp-B8h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v54; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  DXGK_ENUM_PIVOT v56; // [rsp+58h] [rbp-A8h] BYREF
  struct DMMVIDPNTARGETMODESET *v57; // [rsp+60h] [rbp-A0h] BYREF
  struct DMMVIDPNTARGETMODESET *v58; // [rsp+68h] [rbp-98h] BYREF
  struct DMMVIDPNTARGETMODESET *v59; // [rsp+70h] [rbp-90h] BYREF
  struct DMMVIDPNTARGETMODESET *v60; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v61[24]; // [rsp+80h] [rbp-80h] BYREF
  _D3DKMDT_VIDPN_SOURCE_MODE v62; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v63[72]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v64; // [rsp+108h] [rbp+8h]
  __int128 v65; // [rsp+118h] [rbp+18h]
  __int128 v66; // [rsp+128h] [rbp+28h]
  __int64 v67; // [rsp+138h] [rbp+38h]
  int v68; // [rsp+140h] [rbp+40h]
  char v69; // [rsp+14Ch] [rbp+4Ch]
  __int64 v70; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  int v72; // [rsp+160h] [rbp+60h]

  v5 = a4;
  v7 = a3;
  v50 = 0;
  v51 = 0;
  Path = 0LL;
  memset(&v62, 0, sizeof(v62));
  DMMVIDPNTARGETMODE::DMMVIDPNTARGETMODE((DMMVIDPNTARGETMODE *)v63, 0);
  v52 = D3DKMDT_VPPR_UNPINNED;
  v54 = D3DKMDT_VPPS_UNPINNED;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2903;
  }
  if ( (_DWORD)v7 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2904;
  }
  if ( (_DWORD)v5 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2905;
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)a2 + 76)) - 1) & *((_WORD *)a2 + 39)) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2911;
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v61,
    ((unsigned __int64)a2 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64),
    2u,
    v10,
    v49,
    1LL);
  v11 = DMMVIDPNTOPOLOGY::RemovePath(a2, v7, v5, 0LL);
  v14 = (struct DMMVIDPNSOURCEMODESET *)v11;
  if ( v11 < 0 )
  {
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12);
    v15[3] = v7;
    v15[4] = v5;
    v15[5] = a2;
    v15[6] = v14;
    WdLogGlobalForLineNumber = 2921;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v61, v16);
    return (unsigned int)v14;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v61, v12);
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  if ( *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(this) + 396) + 289LL)
    && *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(this) + 396) + 290LL)
    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(this) + 27) + 64LL) + 40LL) + 28LL) >= 0x4003u )
  {
    v55 = 0LL;
    NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(a2, v7, &v55);
    LODWORD(v14) = NumPathsFromSource;
    if ( NumPathsFromSource == -1071774919 )
    {
      v55 = 0LL;
    }
    else
    {
      if ( NumPathsFromSource < 0 )
      {
        WdLogSingleEntry3(2LL, v7, Container & -(__int64)(Container != -88), NumPathsFromSource);
        WdLogGlobalForLineNumber = 2948;
        return (unsigned int)v14;
      }
      if ( v55 == 1 )
      {
        v53 = 0;
        v20 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(a2, v7, 0LL, &v53);
        LODWORD(v14) = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry3(2LL, v7, Container & -(__int64)(Container != -88), v20);
          WdLogGlobalForLineNumber = 2967;
          return (unsigned int)v14;
        }
        v21 = v53;
        if ( v53 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2972;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(a2, v7, v21);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2976;
        }
        v22 = *((_DWORD *)Path + 29);
        if ( v22 == 254 || (((unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v22) - 2) & 0xFFFFFFFD) != 0 )
        {
          v52 = D3DKMDT_VPPR_UNPINNED;
        }
        else
        {
          if ( !a5 )
          {
            LODWORD(v14) = -1071774970;
            WdLogSingleEntry3(2LL, v7, Container & -(__int64)(Container != -88), -1071774970LL);
            WdLogGlobalForLineNumber = 2996;
            return (unsigned int)v14;
          }
          v52 = (unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(v23);
          DMMVIDPNPRESENTPATH::UnpinContentRotation(Path, v24);
          v54 = *((_DWORD *)Path + 28);
          if ( v54 != D3DKMDT_VPPS_UNPINNED )
          {
            DMMVIDPNPRESENTPATH::UnpinContentScaling(Path, v25);
          }
          v26 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
          v60 = v26;
          if ( v26 )
          {
            v27 = *((_QWORD *)v26 + 18);
            if ( v27 )
            {
              v28 = *(_OWORD *)(v27 + 72);
              v68 = *(_DWORD *)(v27 + 128);
              v29 = *(_OWORD *)(v27 + 88);
              v69 = *(_BYTE *)(v27 + 140);
              v70 = *(_QWORD *)(v27 + 144);
              v71 = *(_QWORD *)(v27 + 152);
              v30 = *(_DWORD *)(v27 + 160);
              v64 = v28;
              v72 = v30;
              v31 = *(_OWORD *)(v27 + 104);
              v51 = 1;
              v65 = v29;
              *(_QWORD *)&v29 = *(_QWORD *)(v27 + 120);
              v66 = v31;
              v67 = v29;
              DMMVIDPNTARGETMODESET::UnpinMode(v26, v27);
            }
          }
          v32 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
          v59 = v32;
          v33 = v32;
          if ( v32 )
          {
            v34 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v32 + 18);
            if ( v34 )
            {
              v50 = 1;
              DMMVIDPNSOURCEMODE::Serialize(v34, &v62);
              DMMVIDPNSOURCEMODESET::UnpinMode(v33, v35);
              if ( v62.Type != D3DKMDT_RMT_TEXT )
              {
                v62.Format.Graphics.PrimSurfSize = (D3DKMDT_2DREGION)__PAIR64__(
                                                                       v62.Format.Graphics.PrimSurfSize.cx,
                                                                       v62.Format.Graphics.PrimSurfSize.cy);
                cx = v62.Format.Graphics.VisibleRegionSize.cx;
                v62.Format.Graphics.VisibleRegionSize.cx = v62.Format.Graphics.VisibleRegionSize.cy;
                *(_QWORD *)(&v62.Format.Text + 3) = cx;
              }
            }
          }
          auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v59, 0LL);
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v60, 0LL);
        }
      }
    }
  }
  if ( *((struct DMMVIDPNTOPOLOGY *const *)a2 + 3) != (struct DMMVIDPNTOPOLOGY *const)((char *)a2 + 24) )
  {
    v56.VidPnSourceId = -1;
    v56.VidPnTargetId = -1;
    v37 = VIDPN_MGR::FormalizeVidPnChange(
            (ADAPTER_DISPLAY **)this,
            (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)),
            2,
            1,
            &v56);
    LODWORD(v14) = v37;
    if ( v37 < 0 )
    {
      WdLogSingleEntry4(2LL, v7, v5, Container & -(__int64)(Container != -88), v37);
      WdLogGlobalForLineNumber = 3068;
      return (unsigned int)v14;
    }
  }
  if ( v50 )
  {
    v38 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
    v57 = v38;
    v14 = v38;
    if ( !v38 )
    {
      goto LABEL_65;
    }
    v39 = (char *)v38 + 48;
    v40 = 0LL;
    v41 = (struct DMMVIDPNTARGETMODESET *)*((_QWORD *)v38 + 6);
    if ( v41 != (struct DMMVIDPNTARGETMODESET *)((char *)v38 + 48) )
    {
      v40 = (char *)v41 - 8;
    }
    if ( !v40 )
    {
      goto LABEL_65;
    }
    do
    {
      if ( v62.Type != D3DKMDT_RMT_TEXT && *((_DWORD *)v40 + 18) != 2 )
      {
        v62.Format.Graphics.Stride = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)v40)->Stride;
      }
      if ( DMMVIDPNSOURCEMODE::operator==(v40, (__int64)&v62) )
      {
        break;
      }
      v42 = (char *)*((_QWORD *)v40 + 1);
      v40 = v42 - 8;
      if ( v42 == v39 )
      {
        v40 = 0LL;
      }
    }
    while ( v40 );
    if ( !v40 )
    {
LABEL_65:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3112;
      LODWORD(v14) = -1071774958;
      goto LABEL_66;
    }
    v43 = VIDPN_MGR::PinVidPnSourceMode(this, v14, *((_DWORD *)v40 + 6), 1);
    LODWORD(v14) = v43;
    if ( v43 < 0 )
    {
      WdLogSingleEntry1(2LL, v43);
      WdLogGlobalForLineNumber = 3124;
LABEL_66:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v57, 0LL);
      return (unsigned int)v14;
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v57, 0LL);
  }
  if ( v51 )
  {
    v44 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
    v58 = v44;
    v14 = v44;
    if ( !v44 || (v45 = Set<DMMVIDPNTARGETMODE>::FindByValue((__int64)v44 + 24, (__int64)v63)) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3143;
      LODWORD(v14) = -1071774958;
      goto LABEL_72;
    }
    v46 = VIDPN_MGR::PinVidPnTargetMode(this, v14, *(_DWORD *)(v45 + 24), 1);
    LODWORD(v14) = v46;
    if ( v46 < 0 )
    {
      WdLogSingleEntry1(2LL, v46);
      WdLogGlobalForLineNumber = 3155;
LABEL_72:
      auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v58, 0LL);
      return (unsigned int)v14;
    }
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v58, 0LL);
  }
  if ( v54 != D3DKMDT_VPPS_UNPINNED )
  {
    v47 = VIDPN_MGR::PinPathContentScaling((ADAPTER_DISPLAY **)this, Path, v54);
    LODWORD(v14) = v47;
    if ( v47 < 0 )
    {
      WdLogSingleEntry1(2LL, v47);
      WdLogGlobalForLineNumber = 3170;
      return (unsigned int)v14;
    }
  }
  if ( v52 != D3DKMDT_VPPR_UNPINNED )
  {
    v48 = VIDPN_MGR::PinPathContentRotation((ADAPTER_DISPLAY **)this, Path, v52);
    LODWORD(v14) = v48;
    if ( v48 < 0 )
    {
      WdLogSingleEntry1(2LL, v48);
      WdLogGlobalForLineNumber = 3185;
      return (unsigned int)v14;
    }
  }
  return 0LL;
}
