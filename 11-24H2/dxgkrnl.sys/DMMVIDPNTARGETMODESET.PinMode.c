/*
 * XREFs of ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 * Callers:
 *     ?PinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@I_N@Z
 *     ?PinMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@I@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?SetCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAVDMMVIDPNTARGETMODESET@@@Z
 * Callees:
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsValidContentScaling@DMMVIDPNPRESENTPATH@@QEBAEXZ
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::PinMode(DMMVIDPNTARGETMODESET *this, unsigned int a2)
{
  __int64 v2; // rsi
  DMMVIDPNTARGETMODESET *v4; // rbx
  __int64 result; // rax
  char *v6; // rbx
  DMMVIDPNTARGETMODESET *v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 Container; // r14
  unsigned int PathSourceFromTarget; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rsi
  DMMVIDPNPRESENTPATH *v15; // rsi
  __int64 v16; // rax

  v2 = a2;
  if ( !*((_BYTE *)this + 136) )
  {
    WdLogSingleEntry2(7LL, a2, (__int64)this);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 325;
    return result;
  }
  v4 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 6);
  if ( v4 == (DMMVIDPNTARGETMODESET *)((char *)this + 48) || (v6 = (char *)v4 - 8) == 0LL )
  {
LABEL_3:
    WdLogSingleEntry2(2LL, a2, (__int64)this);
    result = 3223192394LL;
    WdLogGlobalForLineNumber = 338;
    return result;
  }
  while ( *((_DWORD *)v6 + 6) != a2 )
  {
    v7 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)v6 + 1);
    v6 = (char *)v7 - 8;
    if ( v7 == (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
    {
      v6 = 0LL;
    }
    if ( !v6 )
    {
      goto LABEL_3;
    }
  }
  v8 = *((_QWORD *)this + 14);
  v9 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v6;
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192329LL;
    WdLogGlobalForLineNumber = 360;
    return result;
  }
  if ( !*(_QWORD *)(v8 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v8 + 40) + 64LL);
  PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(
                           (DMMVIDPNTOPOLOGY *)(Container + 96),
                           *(unsigned int *)(v8 + 24));
  v12 = PathSourceFromTarget;
  if ( PathSourceFromTarget == -1 )
  {
    WdLogSingleEntry2(2LL, v2, (__int64)this);
    result = 3223192384LL;
    WdLogGlobalForLineNumber = 377;
    return result;
  }
  v13 = Container + 120;
  v14 = *(_QWORD *)(Container + 120);
  if ( v14 == Container + 120 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = (DMMVIDPNPRESENTPATH *)(v14 - 8);
    while ( v15 )
    {
      if ( *(_DWORD *)(*((_QWORD *)v15 + 11) + 24LL) == (_DWORD)v12
        && *(_DWORD *)(*((_QWORD *)v15 + 12) + 24LL) == *(_DWORD *)(v8 + 24) )
      {
        break;
      }
      v16 = *((_QWORD *)v15 + 1);
      v15 = (DMMVIDPNPRESENTPATH *)(v16 - 8);
      if ( v16 == v13 )
      {
        v15 = 0LL;
      }
    }
    if ( v15 )
    {
      goto LABEL_20;
    }
  }
  WdLogSingleEntry0(1LL, v13, v12);
  WdLogGlobalForLineNumber = 389;
LABEL_20:
  if ( DMMVIDPNPRESENTPATH::IsValidContentScaling(v15) )
  {
    *((D3DDDI_RATIONAL *)v6 + 19) = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v6 + 72));
    result = 0LL;
    *((_DWORD *)v6 + 40) = 1;
  }
  else
  {
    WdLogSingleEntry5(
      2LL,
      *((unsigned int *)v6 + 21),
      *((unsigned int *)v6 + 22),
      *((unsigned int *)v6 + 23),
      *((unsigned int *)v6 + 24),
      *(unsigned int *)(v8 + 24));
    result = 3223192389LL;
    WdLogGlobalForLineNumber = 401;
    *((_QWORD *)this + 18) = v9;
  }
  return result;
}
