/*
 * XREFs of ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsHdrAllowedOnVidPnPath@DMMVIDPNPRESENTPATH@@QEBA_NXZ
 *     ?IsHdrSourceModePinned@@YA_NPEBVDXGADAPTER@@PEBVDMMVIDPNSOURCEMODESET@@@Z
 *     ?ModeSupportsHighDepthColorFormat@@YA_NPEAVDMMVIDPNTARGETMODE@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?MonitorGetDitheringCaps@@YAJPEAUHDXGMONITOR__@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?PickWireFormatWithPreference@@YAJW4BML_WIREFORMAT_PREFERENCE@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@11@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     BmlDoesTargetModeSupportWireFormat
 *     Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BmlPickColorSpaceAndWireFormat(unsigned __int8 *a1, int a2, __int64 a3)
{
  unsigned int v4; // ecx
  __int64 v5; // r15
  unsigned int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // r14
  struct DMMVIDPNPRESENTPATH *Path; // rax
  struct DMMVIDPNPRESENTPATH *v10; // r13
  __int64 v11; // rdi
  struct DMMVIDPNTARGETMODE *v12; // r12
  __int64 v13; // rax
  int DitheringCaps; // eax
  __int64 v15; // r15
  int v16; // eax
  int v17; // ebx
  int v18; // r15d
  bool v19; // zf
  unsigned int v20; // ebx
  __int64 v21; // rcx
  int v22; // ecx
  unsigned __int8 v23; // r14
  const struct DMMVIDPNSOURCEMODESET *v24; // rbx
  const struct DXGADAPTER *ContainingAdapter; // rax
  char v26; // al
  __int64 *v27; // rcx
  char v28; // r8
  __int64 v29; // rcx
  unsigned __int8 v30; // cl
  BOOL v31; // ebx
  int v32; // ecx
  __int64 result; // rax
  int v34; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v35; // [rsp+34h] [rbp-24h]
  struct DMMVIDPNTARGETMODESET *v36; // [rsp+38h] [rbp-20h] BYREF
  const struct DMMVIDPNSOURCEMODESET *v37; // [rsp+40h] [rbp-18h] BYREF
  struct DMMVIDPNTARGETMODESET *v38; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v39; // [rsp+A0h] [rbp+48h] BYREF
  int v40; // [rsp+A8h] [rbp+50h]
  __int64 v41; // [rsp+B0h] [rbp+58h]
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v42; // [rsp+B8h] [rbp+60h] BYREF

  v41 = a3;
  v40 = a2;
  v4 = 0;
  v5 = a3;
  while ( 1 )
  {
    v6 = *a1;
    v35 = v4;
    if ( v4 >= v6 )
    {
      return 0LL;
    }
    v7 = v4;
    v8 = 120 * v7;
    Path = DMMVIDPNTOPOLOGY::FindPath(
             (DMMVIDPNTOPOLOGY *)(v5 + 96),
             *(_DWORD *)(*(_QWORD *)&a1[120 * v7 + 16] + 24LL),
             *(_DWORD *)(*(_QWORD *)&a1[120 * v7 + 16] + 28LL));
    v10 = Path;
    if ( !Path )
    {
      _mm_lfence();
      WdLogSingleEntry5(
        2LL,
        v7,
        (__int64)a1,
        *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 24LL),
        *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 28LL),
        v5);
      result = 3223192345LL;
      WdLogGlobalForLineNumber = 5876;
      return result;
    }
    v36 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
    v11 = (__int64)v36;
    v12 = (struct DMMVIDPNTARGETMODE *)*((_QWORD *)v36 + 18);
    if ( !v12 )
    {
      _mm_lfence();
      WdLogSingleEntry2(2LL, *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 28LL), v5);
      WdLogGlobalForLineNumber = 5889;
      v20 = -1071774967;
      goto LABEL_56;
    }
    v13 = *((_QWORD *)v10 + 12);
    v42.Value = 0;
    DitheringCaps = MonitorGetDitheringCaps(*(struct HDXGMONITOR__ **)(*(_QWORD *)(v13 + 96) + 112LL), &v42);
    if ( DitheringCaps < 0 )
    {
      WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 28LL), v5, DitheringCaps);
      WdLogGlobalForLineNumber = 5911;
      v42.Value = 0;
    }
    v15 = *(_QWORD *)&a1[v8 + 16];
    v16 = *((_DWORD *)v12 + 32);
    v39 = 0;
    v34 = v16;
    if ( (*(_BYTE *)v15 & 8) != 0 )
    {
      v17 = *(_DWORD *)(v15 + 204);
      v18 = *(_DWORD *)(v15 + 208);
      if ( BmlDoesTargetModeSupportWireFormat((__int64)v12, v17) )
      {
        v39 = v17;
        if ( (unsigned int)(v18 - 31) > 2 )
        {
          goto LABEL_14;
        }
        if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304880)
          && (*((_DWORD *)VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(v41 + 48)) + 111) & 8) == 0 )
        {
          WdLogSingleEntry1(2LL, *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 28LL));
          WdLogGlobalForLineNumber = 5946;
          v20 = -1073741811;
          goto LABEL_56;
        }
        if ( v18 == 32 )
        {
          v19 = (*(_DWORD *)&a1[v8 + 116] & 2) == 0;
        }
        else
        {
LABEL_14:
          if ( v18 != 33 )
          {
            goto LABEL_52;
          }
          v19 = (*(_DWORD *)&a1[v8 + 116] & 4) == 0;
        }
        if ( v19 )
        {
          v20 = -1073741637;
LABEL_56:
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v36, 0LL);
          return v20;
        }
        goto LABEL_52;
      }
      v21 = *(_QWORD *)&a1[v8 + 16];
      if ( (*(_BYTE *)(v21 + 8) & 8) != 0 )
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(v21 + 28));
        WdLogGlobalForLineNumber = 5968;
        v20 = -1071774902;
        goto LABEL_56;
      }
    }
    if ( (a1[v8 + 132] & 2) != 0
      && (*(_DWORD *)&a1[v8 + 116] & 1) != 0
      && DMMVIDPNPRESENTPATH::IsHdrAllowedOnVidPnPath(v10)
      && ModeSupportsHighDepthColorFormat(v12, &v42)
      && (a1[v8 + 132] & 1) == 0 )
    {
      if ( v40 != 2
        || (*((_DWORD *)a1 + 1) & 0x8000000) != 0
        || (v22 = *(_DWORD *)(*(_QWORD *)&a1[v8 + 16] + 116LL), v22 == 36)
        || (v23 = 1, v22 == 113) )
      {
        v23 = 0;
      }
      v24 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v10 + 11));
      v37 = v24;
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(v41 + 48));
      v26 = IsHdrSourceModePinned(ContainingAdapter, v24);
      v18 = v26 != 0 ? (v23 == 0 ? 0xC : 0) : 0;
      if ( (int)PickWireFormatWithPreference((4 * (v23 ^ 1)) & (unsigned int)-(v26 != 0), &v34, &v42, (int *)&v39) < 0 )
      {
        v18 = 0;
        v39 = v39 & 0xFFFFFF03 | 8;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6035;
      }
      v27 = (__int64 *)&v37;
LABEL_42:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset(v27, 0LL);
      goto LABEL_52;
    }
    if ( (a1[v8 + 132] & 0xC) == 0xC && ModeSupportsHighDepthColorFormat(v12, &v42) && (v28 & 1) == 0 )
    {
      v38 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v10 + 11));
      v29 = *((_QWORD *)v38 + 18);
      if ( !v29 || *(_DWORD *)(v29 + 72) != 1 || (v19 = *(_DWORD *)(v29 + 96) == 113, v30 = 1, !v19) )
      {
        v30 = 0;
      }
      v18 = v30 != 0 ? 0x1E : 0;
      if ( (int)PickWireFormatWithPreference(2 * (unsigned int)v30 + 1, &v34, &v42, (int *)&v39) < 0 )
      {
        v18 = 0;
        v39 = v39 & 0xFFFFFF03 | 8;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6074;
      }
      v27 = (__int64 *)&v38;
      goto LABEL_42;
    }
    v18 = 0;
    v31 = 1;
    if ( (unsigned int)Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline() )
    {
      v31 = (a1[v8 + 132] & 0x20) == 0;
    }
    if ( v40 == 2 && (*((_DWORD *)a1 + 1) & 0x8000000) == 0 )
    {
      v32 = *(_DWORD *)(*(_QWORD *)&a1[v8 + 16] + 116LL);
      if ( v32 == 31 || v32 == 35 )
      {
        v31 = 0;
      }
    }
    if ( (int)PickWireFormatWithPreference(v31, &v34, &v42, (int *)&v39) < 0 )
    {
      v18 = 0;
      v39 = v39 & 0xFFFFFF03 | 8;
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 6122;
    }
LABEL_52:
    *((_DWORD *)v12 + 33) = v39;
    *((_DWORD *)v12 + 34) = v18;
    ReferenceCounted::Release((ReferenceCounted *)(v11 + 88));
    v5 = v41;
    v4 = v35 + 1;
    v36 = 0LL;
  }
}
