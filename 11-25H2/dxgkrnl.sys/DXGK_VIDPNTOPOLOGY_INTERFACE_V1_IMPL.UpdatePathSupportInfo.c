/*
 * XREFs of ?UpdatePathSupportInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisallowModifyingAction@ProtectableFromChange@@QEAAXE@Z
 *     ?DoSourceTargetResolutionsMatch@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsDriverAspectRatioCenteredMaxSupported@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsSourceAndTargetPinned@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetRotationSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?SetScalingSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::UpdatePathSupportInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r13
  __int64 v8; // r12
  _QWORD *v9; // rax
  int v10; // eax
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v11; // rdi
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v12; // rdi
  char IsSourceAndTargetPinned; // al
  struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v20; // edi
  __int64 v21; // rcx
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+20h] [rbp-20h] BYREF
  __int64 v28; // [rsp+28h] [rbp-18h]
  char v29; // [rsp+30h] [rbp-10h]

  v27 = -1;
  v28 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 7038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7038);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 7038);
  if ( a2 )
  {
    v7 = *(_DWORD *)a2;
    v8 = *((unsigned int *)a2 + 1);
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5);
    v9[3] = v7;
    v9[4] = v8;
    v9[5] = this;
    v9[6] = a2;
    WdLogGlobalForLineNumber = 2722;
    if ( this && *((_DWORD *)this + 46) == 1833173002 )
    {
      v10 = *((_DWORD *)a2 + 83);
      if ( (v10 & 1) == 0 )
      {
        *((_DWORD *)a2 + 83) = v10 | 1;
      }
      if ( *((_BYTE *)this + 76) <= 3u )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 243;
      }
      if ( (*((_BYTE *)this + 78) & 8) != 0 )
      {
        v11 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
        if ( v11 != (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
        {
          v12 = (struct D3DKMDT_HVIDPNTOPOLOGY__ *)((char *)v11 - 8);
          while ( v12 )
          {
            if ( *(_DWORD *)(*((_QWORD *)v12 + 11) + 24LL) == (_DWORD)v7
              && *(_DWORD *)(*((_QWORD *)v12 + 12) + 24LL) == (_DWORD)v8 )
            {
              break;
            }
            v22 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v12 + 1);
            v12 = (struct D3DKMDT_HVIDPNTOPOLOGY__ *)((char *)v22 - 8);
            if ( v22 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
            {
              v12 = 0LL;
            }
          }
          if ( v12 )
          {
            IsSourceAndTargetPinned = DMMVIDPNPRESENTPATH::IsSourceAndTargetPinned((DMMVIDPNPRESENTPATH *)v12);
            v14 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)v12;
            if ( IsSourceAndTargetPinned )
            {
              if ( DMMVIDPNPRESENTPATH::DoSourceTargetResolutionsMatch((DMMVIDPNPRESENTPATH *)v12) )
              {
                if ( VIDPN_MGR::_bShouldLogOn1277688 && ((_DWORD)a2[4] & 6) != 0 )
                {
                  WdLogSingleEntry2(3LL, (unsigned int)v7, v8);
                  WdLogGlobalForLineNumber = 1108;
                  VIDPN_MGR::_bShouldLogOn1277688 = 0;
                }
                *((_DWORD *)v12 + 30) = 1;
                if ( !DMMVIDPNPRESENTPATH::IsDriverAspectRatioCenteredMaxSupported((DMMVIDPNPRESENTPATH *)v12)
                  && ((_DWORD)v12[30] & 0x10) != 0 )
                {
                  WdLogSingleEntry0(3LL);
                  *((_DWORD *)v12 + 30) &= ~0x10u;
                  WdLogGlobalForLineNumber = 869;
                }
                if ( !DMMVIDPNPRESENTPATH::IsDriverAspectRatioCenteredMaxSupported((DMMVIDPNPRESENTPATH *)v12)
                  && ((_DWORD)v12[30] & 8) != 0 )
                {
                  WdLogSingleEntry0(3LL);
                  *((_DWORD *)v12 + 30) &= ~8u;
                  WdLogGlobalForLineNumber = 881;
                }
                goto LABEL_22;
              }
              v14 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)v12;
            }
            DMMVIDPNPRESENTPATH::SetScalingSupport(
              v14,
              (const struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)a2 + 4);
LABEL_22:
            DMMVIDPNPRESENTPATH::SetRotationSupport(
              (DMMVIDPNPRESENTPATH *)v12,
              (const struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *)a2 + 6);
            v12[42] = a2[83];
            v16 = *((_QWORD *)this + 17);
            if ( v16 <= 3 )
            {
              WdLogSingleEntry0(1LL);
              v16 = *((_QWORD *)this + 17);
              WdLogGlobalForLineNumber = 82;
            }
            if ( *(_QWORD *)(*((_QWORD *)this + 18) + 24LL) != 255LL )
            {
              if ( v16 <= 3 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 82;
              }
              --*(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
            }
            if ( *((_QWORD *)this + 17) <= 3uLL )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 82;
            }
            if ( !*(_QWORD *)(*((_QWORD *)this + 18) + 24LL) )
            {
              LOBYTE(v15) = 3;
              ProtectableFromChange::DisallowModifyingAction(
                (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 56),
                v15);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
            if ( v29 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v27);
              }
            }
            return 0LL;
          }
        }
        WdLogSingleEntry3(2LL, (unsigned int)v7, v8, (__int64)this);
        WdLogGlobalForLineNumber = 1090;
        v20 = -1071774937;
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 1077;
        v20 = -1073741790;
      }
      WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
      WdLogGlobalForLineNumber = 2771;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, 0LL, v27);
      }
      return v20;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2734;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 2708;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v27);
    }
    return 3221225485LL;
  }
}
