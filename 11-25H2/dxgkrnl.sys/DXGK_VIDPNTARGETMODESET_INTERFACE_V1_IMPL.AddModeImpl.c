/*
 * XREFs of ?AddModeImpl@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@W4_DXGK_VIDPN_INTERFACE_VERSION@@@Z
 * Callers:
 *     ?AddMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?AddMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V2_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callees:
 *     ??0DMMVIDPNTARGETMODE@@QEAA@I@Z
 *     ??1?$auto_ptr@VDMMVIDPNTARGETMODE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddMode@DMMVIDPNTARGETMODESET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGETMODE@@@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@@SAPEAVDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 *     ?Initialize@DMMVIDPNTARGETMODE@@QEAAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiEnumerator@DMMVIDPNTARGETMODESET@@QEAAJPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AddModeImpl(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *a2,
        struct _D3DKMDT_VIDPN_TARGET_MODE *const a3,
        enum _DXGK_VIDPN_INTERFACE_VERSION a4)
{
  struct _D3DDDI_RATIONAL *v4; // r15
  int v5; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rax
  DMMVIDPNTARGETMODESET *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  int v27; // r9d
  unsigned __int64 v28; // r11
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v29; // rcx
  __int64 v30; // r8
  int v31; // edx
  __int64 v32; // r9
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r8
  DMMVIDPNTARGETMODE *v36; // rax
  DMMVIDPNTARGETMODE *v37; // r14
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned __int8 v40; // al
  int v41; // r10d
  int v42; // r8d
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rbx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  bool v50; // zf
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  _QWORD *v54; // rax
  int v55; // [rsp+30h] [rbp-20h] BYREF
  __int64 v56; // [rsp+38h] [rbp-18h]
  char v57; // [rsp+40h] [rbp-10h]
  DMMVIDPNTARGETMODE *v58; // [rsp+90h] [rbp+40h] BYREF
  DMMVIDPNTARGETMODE *v59; // [rsp+98h] [rbp+48h] BYREF

  v55 = -1;
  v4 = 0LL;
  v5 = (int)a3;
  v56 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v57 = 1;
    v55 = 7014;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7014);
    }
  }
  else
  {
    v57 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v55, 7014);
  v10 = WdLogNewEntry5_WdTrace(v9, v8);
  *(_QWORD *)(v10 + 24) = a2;
  *(_QWORD *)(v10 + 32) = this;
  WdLogGlobalForLineNumber = 1442;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 1448;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v55);
      }
    }
    return 3223192337LL;
  }
  v14 = ExposedViaHandle<DMMVIDPNTARGETMODESET,D3DKMDT_HVIDPNTARGETMODESET__ *>::GetFromHandle((__int64)this);
  v15 = (DMMVIDPNTARGETMODESET *)v14;
  if ( !v14 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 1462;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v55);
    }
    return 3223192329LL;
  }
  v18 = *(_QWORD *)(v14 + 112);
  if ( !*(_QWORD *)(v18 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v20 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v18 + 40) + 64LL) + 48);
  if ( !*(_QWORD *)(v20 + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v21 = *(_QWORD *)(v20 + 8);
  if ( !v21 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1469;
  }
  if ( *((_DWORD *)a2 + 7) == -2 && *((_DWORD *)a2 + 8) == -2 )
  {
    if ( *((_DWORD *)a2 + 9) != -2 || *((_DWORD *)a2 + 10) != -2 || *((_QWORD *)a2 + 6) != 4294967294LL )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v21 + 16), -1071774966LL);
      WdLogGlobalForLineNumber = 1515;
      goto LABEL_78;
    }
    v22 = *(_QWORD *)(v21 + 16);
    if ( *(_QWORD *)(v22 + 696) )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedVSync )
      {
        WdLogSingleEntry2(2LL, v22, -1071774966LL);
        WdLogGlobalForLineNumber = 1490;
        goto LABEL_78;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v19, v22) + 24) = *(_QWORD *)(v21 + 16);
      WdLogGlobalForLineNumber = 1497;
    }
    else
    {
      v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v22);
      v23[3] = *((unsigned int *)a2 + 5);
      v23[4] = *((unsigned int *)a2 + 6);
      v23[5] = *((unsigned int *)a2 + 7);
      v23[6] = *((unsigned int *)a2 + 8);
      WdLogGlobalForLineNumber = 1504;
    }
  }
  else
  {
    v24 = *(_QWORD *)(v21 + 16);
    if ( (*(_DWORD *)(v24 + 444) & 0x100) == 0 && !*(_QWORD *)(v24 + 696) )
    {
      WdLogSingleEntry2(2LL, v24, -1071774966LL);
      WdLogGlobalForLineNumber = 1523;
      goto LABEL_78;
    }
    if ( *((_DWORD *)a2 + 9) == -2 && *((_DWORD *)a2 + 10) == -2 )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedHSync )
      {
        WdLogSingleEntry4(
          2LL,
          *((unsigned int *)a2 + 5),
          *((unsigned int *)a2 + 6),
          *((unsigned int *)a2 + 7),
          *((unsigned int *)a2 + 8));
        WdLogGlobalForLineNumber = 1536;
        goto LABEL_78;
      }
      *((_DWORD *)a2 + 9) = 1000;
      *((_DWORD *)a2 + 10) = 1;
    }
    if ( *((_QWORD *)a2 + 6) == 4294967294LL )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedPixelRate )
      {
        WdLogSingleEntry4(
          2LL,
          *((unsigned int *)a2 + 5),
          *((unsigned int *)a2 + 6),
          *((unsigned int *)a2 + 7),
          *((unsigned int *)a2 + 8));
        WdLogGlobalForLineNumber = 1552;
        goto LABEL_78;
      }
      *((_QWORD *)a2 + 6) = 1000000LL;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 14) + 96LL) + 84LL) == 15
    || (unsigned int)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 14) + 96LL) + 84LL) - 16) < 2
    || (v25 = *(_QWORD *)(v21 + 16), (*(_DWORD *)(v25 + 444) & 0x200) != 0) )
  {
    v26 = *((unsigned int *)a2 + 14);
    if ( (v26 & 0x1F8) == 0 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v21 + 16), -1071774966LL);
      WdLogGlobalForLineNumber = 1570;
      goto LABEL_78;
    }
    if ( *(_QWORD *)(a2 + 7) != 0xFFFFFFFEFFFFFFFEuLL )
    {
      if ( DXGADAPTER::IsAdapterSessionized(
             *(DXGADAPTER **)(v21 + 16),
             (struct _LUID *)(10 * (unsigned __int64)*((unsigned int *)a2 + 7)
                            % (*((unsigned int *)a2 + 8) * ((v26 >> 3) & 0x3F))),
             0LL,
             0LL) )
      {
        if ( v28 < 0x32 )
        {
          WdLogSingleEntry2((unsigned int)(v27 + 2), *(_QWORD *)(v21 + 16), -1071774966LL);
          WdLogGlobalForLineNumber = 1587;
          goto LABEL_78;
        }
      }
      else if ( v28 < 0xEF )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v21 + 16), -1071774966LL);
        WdLogGlobalForLineNumber = 1597;
        goto LABEL_78;
      }
    }
  }
  else if ( ((_DWORD)a2[14] & 0x1F8) != 0 )
  {
    WdLogSingleEntry2(2LL, v25, -1071774966LL);
    WdLogGlobalForLineNumber = 1609;
    goto LABEL_78;
  }
  v29 = a2 + 17;
  if ( v5 >= 2 )
  {
    v30 = *(_DWORD *)v29;
    if ( (*(_DWORD *)(v21 + 24) & 0x20) != 0 )
    {
      if ( (_DWORD)v30 == -1 || (v31 = *((_DWORD *)a2 + 18), v31 == -1) )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v21 + 16), -1071774966LL);
        WdLogGlobalForLineNumber = 1634;
      }
      else
      {
        if ( (_DWORD)v30 == -2 && v31 == -2 )
        {
          goto LABEL_84;
        }
        v4 = (struct _D3DDDI_RATIONAL *)(a2 + 17);
        if ( (_DWORD)v30 != -2 )
        {
          v32 = *((unsigned int *)a2 + 18);
          if ( (_DWORD)v32 != -2 && (!(_DWORD)v30 || (_DWORD)v32) )
          {
            if ( v32 * (unsigned __int64)*((unsigned int *)a2 + 7) < v30 * (unsigned __int64)*((unsigned int *)a2 + 8) )
            {
              WdLogSingleEntry2(2LL, *(_QWORD *)(v21 + 16), -1071774966LL);
              WdLogGlobalForLineNumber = 1678;
              goto LABEL_78;
            }
            if ( !(_DWORD)v32 )
            {
              *((_DWORD *)a2 + 18) = 1;
            }
LABEL_84:
            v36 = (DMMVIDPNTARGETMODE *)operator new(0xA8uLL, 0x4E506456u, POOL_FLAG_PAGED);
            if ( v36 )
            {
              v37 = DMMVIDPNTARGETMODE::DMMVIDPNTARGETMODE(v36, *(_DWORD *)a2);
            }
            else
            {
              v37 = 0LL;
            }
            v58 = v37;
            if ( !v37 )
            {
              WdLogSingleEntry1(6LL, (__int64)this);
              WdLogGlobalForLineNumber = 1733;
              auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))&v58);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
              if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v55);
              }
              return 3221225495LL;
            }
            v40 = DXGADAPTER::UsingSetTimingsFromVidPn(*(DXGADAPTER **)(v21 + 16));
            v42 = v41 & 3;
            if ( v40 )
            {
              v42 = v41;
            }
            v43 = DMMVIDPNTARGETMODE::Initialize(
                    v37,
                    (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a2 + 2),
                    (union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE)v42,
                    v4);
            v46 = v43;
            if ( v43 >= 0 )
            {
              v58 = 0LL;
              v59 = v37;
              v51 = DMMVIDPNTARGETMODESET::AddMode((__int64)v15, (__int64 *)&v59);
              v46 = v51;
              if ( v51 < 0 )
              {
                v54 = (_QWORD *)WdLogNewEntry5_WdTrace(v53, v52);
                v54[3] = a2;
                v54[4] = this;
                v54[5] = v46;
                WdLogGlobalForLineNumber = 1767;
                goto LABEL_97;
              }
              LODWORD(v46) = DMMVIDPNTARGETMODESET::ReleaseDdiEnumerator(
                               v15,
                               (const struct _D3DKMDT_VIDPN_TARGET_MODE *)a2);
            }
            else
            {
              v47 = (_QWORD *)WdLogNewEntry5_WdTrace(v45, v44);
              v47[3] = v37;
              v47[4] = this;
              v47[5] = v46;
              WdLogGlobalForLineNumber = 1753;
            }
            auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))&v58);
LABEL_97:
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
            v50 = v57 == 0;
            goto LABEL_102;
          }
        }
        WdLogSingleEntry2(2LL, *(_QWORD *)(v21 + 16), -1071774966LL);
        WdLogGlobalForLineNumber = 1661;
      }
    }
    else
    {
      v33 = -1;
      if ( (_DWORD)v30 == -1 || (v33 = -2, (_DWORD)v30 == -2) )
      {
        if ( *((_DWORD *)a2 + 18) == v33 )
        {
          goto LABEL_84;
        }
      }
      WdLogSingleEntry2(2LL, *(_QWORD *)(v21 + 16), -1071774966LL);
      WdLogGlobalForLineNumber = 1707;
    }
LABEL_78:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v55);
    }
    return 3223192330LL;
  }
  if ( *(_DWORD *)v29 == -1 && *((_DWORD *)a2 + 18) == -1 )
  {
    goto LABEL_84;
  }
  LODWORD(v46) = -1073741819;
  WdLogSingleEntry5(0LL, 275LL, 7LL, *(_QWORD *)(v21 + 16), -1073741819LL, 0LL);
  WdLogGlobalForLineNumber = 1721;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
  v50 = v57 == 0;
LABEL_102:
  if ( !v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v55);
  }
  return (unsigned int)v46;
}
