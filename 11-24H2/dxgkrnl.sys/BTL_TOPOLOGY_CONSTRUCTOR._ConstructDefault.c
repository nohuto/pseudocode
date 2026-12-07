/*
 * XREFs of ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 * Callers:
 *     ??RBTL_TOPOLOGY_CONSTRUCTOR@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExtend@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructFromFirmwareRecommendedVidPn@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructInternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_DetermineDefaultTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAA?AW4MultiScreenDefaultShellTopology@@XZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 *     _lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()
 *     DxgkIsMonitorConnected
 *     DxgkIsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ConstructDefault(BTL_TOPOLOGY_CONSTRUCTOR *this, unsigned int *a2)
{
  unsigned int v2; // r15d
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int128 v8; // xmm0
  int v9; // r12d
  unsigned __int16 v10; // r13
  DXGPROCESS *Current; // rax
  struct CCD_BTL *v12; // rax
  unsigned int v13; // r14d
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rdi
  unsigned int v17; // edx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v18; // rcx
  __int64 v19; // rax
  __int128 v20; // xmm1
  unsigned int v21; // r14d
  unsigned int j; // r14d
  unsigned __int16 v23; // ax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v24; // r15
  unsigned int k; // edi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v26; // rax
  unsigned int v27; // edi
  void **v28; // rcx
  int v29; // eax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v30; // r14
  bool *v31; // r15
  const struct _LUID *v32; // r13
  int IsVirtualizationDisabledForTarget; // eax
  bool v34; // dl
  bool v35; // zf
  bool v36; // al
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  __int128 v40; // xmm0
  void **v41; // rcx
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  int v44; // esi
  _WORD *v45; // r13
  int v46; // eax
  void **v47; // rcx
  int v48; // esi
  int v49; // eax
  _BYTE *v50; // rax
  void **v51; // rcx
  __int16 v53; // [rsp+40h] [rbp-89h]
  _BYTE *v54; // [rsp+40h] [rbp-89h]
  void **i; // [rsp+48h] [rbp-81h] BYREF
  __int128 v56; // [rsp+50h] [rbp-79h]
  __int128 v57; // [rsp+60h] [rbp-69h]
  __int128 v58; // [rsp+70h] [rbp-59h]
  void *v59[8]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-9h]
  __int64 v61; // [rsp+138h] [rbp+6Fh] BYREF
  unsigned __int16 v62; // [rsp+140h] [rbp+77h]
  char *v63; // [rsp+148h] [rbp+7Fh]

  v2 = 0;
  *a2 = 0;
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304936)
    || (v7 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructFromFirmwareRecommendedVidPn(this), v7 < 0) )
  {
    v8 = *(_OWORD *)((char *)this + 12);
    v9 = *((_DWORD *)this + 15);
    LODWORD(v63) = v9;
    v56 = v8;
    v57 = *(_OWORD *)((char *)this + 28);
    v58 = *(_OWORD *)((char *)this + 44);
    v62 = BTL_TOPOLOGY_CONSTRUCTOR::_DetermineDefaultTopology((__int64)this);
    v53 = v62;
    v10 = v62;
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v59, 8LL, 0);
    Current = DXGPROCESS::GetCurrent();
    if ( DXGPROCESS::IsRemoteConnection(Current)
      || (v12 = CCD_BTL::Global(), (int)CCD_TOPOLOGY::CopyRenewScope(v59, (struct CCD_BTL *)((char *)v12 + 8)) >= 0) )
    {
      *a2 = 0;
      v13 = 0;
LABEL_7:
      v14 = v60;
      while ( 1 )
      {
        v15 = v14 ? *(_WORD *)(v14 + 20) : 0;
        if ( v2 >= v15 )
        {
          break;
        }
        PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, v2);
        LOBYTE(v61) = 0;
        if ( (int)DxgkIsMonitorConnected(
                    *(struct _LUID *)((char *)PathDescriptor + 16),
                    *((_DWORD *)PathDescriptor + 7),
                    0,
                    0,
                    (unsigned __int8 *)&v61) >= 0
          && (_BYTE)v61 )
        {
          v17 = *a2;
          *((_QWORD *)PathDescriptor + 1) = 0LL;
          if ( v2 != v17 )
          {
            v18 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, v17);
            v19 = 2LL;
            do
            {
              *(_OWORD *)v18 = *(_OWORD *)PathDescriptor;
              *((_OWORD *)v18 + 1) = *((_OWORD *)PathDescriptor + 1);
              *((_OWORD *)v18 + 2) = *((_OWORD *)PathDescriptor + 2);
              *((_OWORD *)v18 + 3) = *((_OWORD *)PathDescriptor + 3);
              *((_OWORD *)v18 + 4) = *((_OWORD *)PathDescriptor + 4);
              *((_OWORD *)v18 + 5) = *((_OWORD *)PathDescriptor + 5);
              *((_OWORD *)v18 + 6) = *((_OWORD *)PathDescriptor + 6);
              v18 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v18 + 128);
              v20 = *((_OWORD *)PathDescriptor + 7);
              PathDescriptor = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)PathDescriptor + 128);
              *((_OWORD *)v18 - 1) = v20;
              --v19;
            }
            while ( v19 );
            *(_OWORD *)v18 = *(_OWORD *)PathDescriptor;
            *((_OWORD *)v18 + 1) = *((_OWORD *)PathDescriptor + 1);
            *((_QWORD *)v18 + 4) = *((_QWORD *)PathDescriptor + 4);
          }
          v13 = ++*a2;
          ++v2;
          goto LABEL_7;
        }
        v21 = 0;
        for ( i = v59; v21 < *a2; ++v21 )
        {
          lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()((CCD_TOPOLOGY **)&i, (__int64)PathDescriptor, v21);
        }
        for ( j = ++v2; ; ++j )
        {
          v14 = v60;
          v23 = v60 ? *(_WORD *)(v60 + 20) : 0;
          if ( j >= v23 )
          {
            break;
          }
          lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()((CCD_TOPOLOGY **)&i, (__int64)PathDescriptor, j);
        }
        v13 = *a2;
      }
      v10 = v62;
      v9 = (int)v63;
      *(_WORD *)(v14 + 20) = *(_WORD *)a2;
      if ( v13 )
      {
        do
        {
          v24 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, v13 - 1);
          if ( (*(_QWORD *)v24 & 0x4000000000000LL) != 0 )
          {
            for ( k = 0; k < v13; ++k )
            {
              v26 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, k);
              if ( (*(_QWORD *)v26 & 0x4000000000000LL) != 0 && *((_DWORD *)v24 + 46) == *((_DWORD *)v26 + 46) )
              {
                v27 = k | 0xFE530000;
                goto LABEL_37;
              }
            }
          }
          else
          {
            v27 = (v13 - 1) | 0xFE530000;
            *(_QWORD *)v24 |= 0x4000000000000uLL;
LABEL_37:
            *((_DWORD *)v24 + 46) = v27;
          }
          --v13;
        }
        while ( v13 );
        v10 = v62;
      }
      if ( *a2 && (unsigned __int16)(v53 - 1) > 1u )
      {
        v28 = *(void ***)this;
        *((_WORD *)this + 4) = *(_WORD *)a2;
        v29 = CCD_TOPOLOGY::CopyInheritScope(v28, (const struct CCD_TOPOLOGY *)v59);
        if ( v29 >= 0 )
        {
          if ( *a2 != 1 )
          {
            v53 = 4;
          }
          v30 = CCD_TOPOLOGY::GetPathDescriptor(*(CCD_TOPOLOGY **)this, 0);
          v31 = (bool *)this + 60;
          v32 = (const struct _LUID *)((char *)v30 + 16);
          *(_QWORD *)((char *)this + 12) = *((_QWORD *)v30 + 2);
          *((_DWORD *)this + 5) = *((_DWORD *)v30 + 6);
          *((_DWORD *)this + 6) = *((_DWORD *)v30 + 7);
          *((_DWORD *)this + 7) = *((_DWORD *)v30 + 22);
          *((_DWORD *)this + 8) = *((_DWORD *)v30 + 23);
          IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                                *(struct _LUID *)((char *)v30 + 16),
                                                *((_DWORD *)v30 + 7),
                                                (bool *)this + 53,
                                                (bool *)this + 60,
                                                (bool *)this + 54,
                                                0LL,
                                                0LL,
                                                0LL);
          if ( IsVirtualizationDisabledForTarget >= 0 )
          {
            v34 = *v31;
            v35 = !*v31;
            *((_BYTE *)this + 53) = *((_BYTE *)this + 53) == 0;
            *v31 = v35;
            *((_BYTE *)this + 54) = *((_BYTE *)this + 54) == 0;
            *((_BYTE *)this + 11) = v53 == 3;
            v36 = v53 == 3 && !v34;
            *((_BYTE *)this + 10) = v36;
            if ( v35 || v53 != 3 )
            {
              v39 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtendSecondPath(this, 0);
              v7 = v39;
              if ( v39 >= 0 )
              {
                goto LABEL_80;
              }
              WdLogSingleEntry4(2LL, *((unsigned int *)v30 + 7), *((int *)v30 + 5), *((unsigned int *)v30 + 4), v39);
              WdLogGlobalForLineNumber = 1440;
            }
            else
            {
              *((_BYTE *)this + 10) = 0;
              v37 = BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(this, 0, v32, *((_DWORD *)v30 + 6));
              v7 = v37;
              if ( v37 >= 0 )
              {
                if ( IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v30 + 22)) )
                {
                  v38 = *(_QWORD *)(*(_QWORD *)this + 64LL);
                  if ( v38 )
                  {
                    if ( *(_WORD *)(v38 + 20) >= 2u )
                    {
                      CCD_TOPOLOGY::SwapPathsDescriptors(*(void ***)this, 0, 1u);
                    }
                  }
                }
                goto LABEL_80;
              }
              WdLogSingleEntry5(
                2LL,
                v37,
                *((int *)v30 + 5),
                *((unsigned int *)v30 + 4),
                *((unsigned int *)v30 + 6),
                *(_QWORD *)(*(_QWORD *)this + 64LL));
              WdLogGlobalForLineNumber = 1458;
            }
          }
          else
          {
            WdLogSingleEntry4(
              2LL,
              *((unsigned int *)v30 + 7),
              *((int *)v30 + 5),
              v32->LowPart,
              IsVirtualizationDisabledForTarget);
            WdLogGlobalForLineNumber = 1419;
          }
          v10 = v62;
          v9 = (int)v63;
        }
        else
        {
          WdLogSingleEntry1(2LL, v29);
          WdLogGlobalForLineNumber = 1362;
        }
      }
    }
    v40 = v56;
    v41 = *(void ***)this;
    v42 = v57;
    *a2 = 0;
    *(_OWORD *)((char *)this + 12) = v40;
    *((_WORD *)this + 4) = 0;
    v43 = v58;
    *((_BYTE *)this + 10) = 0;
    *(_OWORD *)((char *)this + 28) = v42;
    *(_OWORD *)((char *)this + 44) = v43;
    *((_DWORD *)this + 15) = v9;
    *((_BYTE *)this + 11) = 0;
    CCD_TOPOLOGY::Clear(v41);
    v44 = v10;
    switch ( v10 )
    {
      case 1u:
        v46 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructInternal(this);
        break;
      case 2u:
        v46 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExternal(this);
        break;
      case 3u:
        v46 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructClone(this, 0);
        break;
      default:
        if ( (unsigned int)v10 - 4 >= 2 )
        {
          WdLogSingleEntry1(1LL, v10);
          WdLogGlobalForLineNumber = 1515;
          v7 = -1073741823;
          v63 = (char *)this + 10;
          v45 = (_WORD *)((char *)this + 8);
          v54 = (char *)this + 11;
LABEL_74:
          v47 = *(void ***)this;
          *((_WORD *)this + 4) = 0;
          *((_BYTE *)this + 10) = 0;
          *((_BYTE *)this + 11) = 0;
          CCD_TOPOLOGY::Clear(v47);
          v48 = v44 - 3;
          if ( v48 )
          {
            if ( (unsigned int)(v48 - 1) > 1 )
            {
LABEL_79:
              WdLogSingleEntry3(3LL, v7, *(_QWORD *)this, v62);
              v50 = v63;
              v51 = *(void ***)this;
              WdLogGlobalForLineNumber = 1548;
              *v45 = 0;
              *v50 = 0;
              *v54 = 0;
              CCD_TOPOLOGY::Clear(v51);
              v7 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructInternal(this);
              goto LABEL_80;
            }
            v49 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructClone(this, 0);
          }
          else
          {
            v49 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtend(this, 0);
          }
          v7 = v49;
          if ( v49 < 0 )
          {
            goto LABEL_79;
          }
LABEL_80:
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v59);
          return (unsigned int)v7;
        }
        v7 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtend(this, 0);
        v45 = (_WORD *)((char *)this + 8);
        v63 = (char *)this + 10;
        v54 = (char *)this + 11;
LABEL_73:
        if ( v7 >= 0 )
        {
          goto LABEL_80;
        }
        goto LABEL_74;
    }
    v7 = v46;
    v63 = (char *)this + 10;
    v45 = (_WORD *)((char *)this + 8);
    v54 = (char *)this + 11;
    goto LABEL_73;
  }
  WdLogNewEntry5_WdTrace(v6, v5);
  WdLogGlobalForLineNumber = 1104;
  return (unsigned int)v7;
}
