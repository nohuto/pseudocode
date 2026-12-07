/*
 * XREFs of ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 * Callers:
 *     ?DmmProcessHPDFiltering@@YA?AW4_DMM_HPD_FILTER_RESULT@@PEAXPEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U2@U3@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@45445AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?SetUnplugHiding@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDPN_MGR::ProcessHPDFiltering(VIDPN_MGR *a1, __int64 a2, __int64 a3, char a4, const GUID *a5)
{
  struct DXGADAPTER *ContainingAdapter; // rax
  DMMVIDEOPRESENTTARGETSET *v10; // rcx
  int v11; // edx
  struct DXGADAPTER *v12; // r15
  struct DMMVIDEOPRESENTTARGET *TargetById; // r11
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // edx
  unsigned int v18; // edx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  bool v24; // al
  DMMVIDEOPRESENTTARGET *v25; // r11
  int v26; // edx
  int v27; // r8d
  __int64 v28; // r9
  __int64 v29; // r10
  __int64 v30; // rbx
  __int64 v31; // rcx
  int v32; // ecx
  int v33; // r8d
  __int64 v34; // rax
  int v35; // edx
  struct _LUID *v36; // rdx
  struct _LUID *v37; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 v39; // r9
  int v40; // eax
  unsigned int v41; // ebx
  __int64 v42; // rax
  unsigned __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+78h] [rbp-88h] BYREF
  int v45; // [rsp+7Ch] [rbp-84h] BYREF
  int v46; // [rsp+80h] [rbp-80h] BYREF
  int v47; // [rsp+84h] [rbp-7Ch] BYREF
  struct _GUID *v48; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  __int64 v50; // [rsp+98h] [rbp-68h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h] BYREF
  int v52; // [rsp+B0h] [rbp-50h] BYREF
  int v53; // [rsp+B4h] [rbp-4Ch]
  __int64 v54; // [rsp+B8h] [rbp-48h]
  __int128 v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  int v57; // [rsp+D8h] [rbp-28h]
  int v58; // [rsp+DCh] [rbp-24h]
  int v59; // [rsp+E0h] [rbp-20h]
  int v60; // [rsp+E4h] [rbp-1Ch]
  BOOL v61; // [rsp+E8h] [rbp-18h]
  int v62; // [rsp+ECh] [rbp-14h]
  __int64 v63; // [rsp+F0h] [rbp-10h]
  struct _GUID v64; // [rsp+100h] [rbp+0h] BYREF

  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(a1);
  v10 = (DMMVIDEOPRESENTTARGETSET *)*((_QWORD *)a1 + 15);
  v11 = *(_DWORD *)(a2 + 8);
  v54 = 0LL;
  v55 = 0LL;
  v12 = ContainingAdapter;
  v58 = 0;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(v10, v11 & 0xFFFFFF);
  if ( !TargetById )
  {
    WdLogSingleEntry1(2LL, *(_DWORD *)(a2 + 8) & 0xFFFFFFLL);
    WdLogGlobalForLineNumber = 5361;
    return 0LL;
  }
  v15 = *(_DWORD *)(a3 + 40) & 0xFFEFFFFF | (a4 == 0 ? 0x100000 : 0);
  *(_DWORD *)(a3 + 40) = v15;
  v16 = v15 & 0xFEFFFFFF | (*((_DWORD *)TargetById + 25) != 4 ? 0x1000000 : 0);
  v17 = 0;
  *(_DWORD *)(a3 + 40) = v16;
  if ( *((_DWORD *)TargetById + 21) == 15 )
  {
    v17 = 0x200000;
  }
  v18 = v16 & 0xFFDFFFFF | v17;
  *(_DWORD *)(a3 + 40) = v18;
  v19 = *((_DWORD *)TargetById + 20);
  if ( !v19 || (v20 = v19 - 1) == 0 || (v21 = v20 - 1) == 0 || (v22 = v21 - 1) == 0 || (v23 = 0, v22 == 11) )
  {
    v23 = 0x400000;
  }
  *(_DWORD *)(a3 + 40) = v23 | v18 & 0xFFBFFFFF;
  v24 = IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)TargetById + 20));
  v27 = v26 ^ (v26 ^ (v24 << 23)) & 0x800000;
  *(_DWORD *)(a3 + 40) = v27;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v28 = *((_QWORD *)v25 + 53);
  *(_QWORD *)(a3 + 24) = v28;
  v29 = *((_QWORD *)v25 + 54);
  *(_QWORD *)(a3 + 32) = v29;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - v28 < 100000000
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - v29 < 100000000 )
  {
    if ( (*(_DWORD *)(a2 + 8) & 0xF000000) == 0x8000000 )
    {
      *(_DWORD *)(a3 + 40) |= 0x40000u;
    }
    *(_DWORD *)(a3 + 40) |= 0x80000u;
  }
  v30 = *(unsigned int *)(*((_QWORD *)v12 + 396) + 540LL);
  v31 = (unsigned int)(v30 + 100000000);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - v28 < v31
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - v29 < v31 )
  {
    *(_DWORD *)(a3 + 40) |= 0x80000u;
  }
  *(_BYTE *)(a3 + 40) = *(_BYTE *)(a2 + 11) & 0xF;
  if ( v27 )
  {
    return 0LL;
  }
  v32 = *(_DWORD *)(a2 + 8);
  v33 = v32 & 0xF000000;
  if ( *(_BYTE *)(*((_QWORD *)v25 + 67) + 172LL) )
  {
    if ( v33 == 0x8000000 )
    {
      DMMVIDEOPRESENTTARGET::SetUnplugHiding(v25, 0);
      v32 = *(_DWORD *)(a2 + 8);
      v41 = 2;
    }
    else
    {
      v41 = 3;
    }
    v42 = *(_QWORD *)((char *)v12 + 412);
    v52 = 30;
    v60 = v32 & 0xFFFFFF;
    v53 = 72;
    v57 = 0;
    v56 = 0LL;
    v54 = 0LL;
    v61 = v41 == 3;
    v59 = 103;
    v55 = 0LL;
    v62 = 0;
    v63 = v42;
    v43 = 0LL;
    DXGADAPTER::IsAdapterSessionized(v12, 0LL, 0LL, &v43);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v52, v43);
    *(_DWORD *)(a3 + 40) |= 0x20000u;
    return v41;
  }
  else
  {
    if ( v33 != 0x8000000 )
    {
      return 0LL;
    }
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - v28 >= v30
      && *(_QWORD *)&SharedUserData.SystemTime.LowPart - v29 >= v30 )
    {
      WdLogSingleEntry4(7LL, v32 & 0xFFFFFF, (__int64)v12, v28, *(_QWORD *)&SharedUserData.SystemTime.LowPart - v28);
      WdLogGlobalForLineNumber = 5511;
      return 0LL;
    }
    v34 = *(_QWORD *)((char *)v12 + 412);
    v54 = 0LL;
    v35 = *(_DWORD *)(a3 + 16);
    v60 = v32 & 0xFFFFFF;
    v52 = 30;
    v53 = 72;
    v36 = (struct _LUID *)(unsigned int)(v35 - *(_DWORD *)(a3 + 24));
    v61 = v28 >= v29;
    v57 = 0;
    v56 = 0LL;
    v55 = 0LL;
    v59 = 102;
    v62 = (int)v36;
    v63 = v34;
    v43 = 0LL;
    DXGADAPTER::IsAdapterSessionized(v12, v36, 0LL, &v43);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v52, v43);
    v43 = 0LL;
    DXGADAPTER::IsAdapterSessionized(v12, v37, 0LL, &v43);
    v64 = 0LL;
    if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
    {
      v44 = 0;
      Global = DXGGLOBAL::GetGlobal();
      RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
        (struct DXGGLOBAL *)((char *)Global + 305640),
        0,
        (enum _DXGK_RAPID_HPD_TYPE *)&v44,
        &v64,
        0LL);
    }
    if ( (unsigned int)dword_14016A660 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14016A660, 0x400000000080LL) )
      {
        v45 = -1;
        v48 = &v64;
        v49 = v43;
        v51 = *(_QWORD *)((char *)v12 + 412);
        v40 = *(_DWORD *)(a2 + 8) & 0xFFFFFF;
        v46 = 1;
        LODWORD(v43) = v40;
        v50 = 2LL;
        v47 = 0;
        LOWORD(v44) = 3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
          (__int64)&v44,
          byte_14014A047,
          a5,
          v39,
          (__int64)&v44,
          (__int64)&v43,
          (__int64)&v51,
          (__int64)&v47,
          (__int64)&v50,
          (__int64)&v46,
          (__int64)&v45,
          (__int64)&v49,
          (__int64 *)&v48);
      }
    }
    *(_DWORD *)(a3 + 40) |= 0x10000u;
    return 1LL;
  }
}
