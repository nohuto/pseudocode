/*
 * XREFs of ?SetIndependentFlipNotify@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_N@Z
 * Callers:
 *     ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SetIndependentFlipNotify@CGlobalCompositionSurfaceInfo@@UEAAJ_K_N@Z
 *     ?SetRecentlyComposed@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXXZ
 * Callees:
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipNotify(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        unsigned __int8 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  int v5; // ecx
  _DWORD *v6; // r14
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  char *v13; // [rsp+30h] [rbp-38h]
  int *v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-28h]
  int v16; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0;
  if ( a2 != *((_BYTE *)this + 213) )
  {
    v5 = *((_DWORD *)this + 60);
    v16 = 0;
    v6 = (_DWORD *)((char *)this + 244);
    v14 = &v16;
    v13 = (char *)this + 244;
    LODWORD(v11) = 1 << v5;
    LODWORD(v9) = *((_DWORD *)this + 62);
    v7 = NtSetCompositionSurfaceIndependentFlipInfo(
           *(_QWORD *)(*(_QWORD *)this + 32LL),
           (__int64)this + 24,
           1LL,
           a2,
           v9,
           v11);
    if ( v7 >= 0 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        v15 = *((unsigned __int8 *)this + 214);
        LODWORD(v14) = *((_DWORD *)this + 62);
        LODWORD(v13) = v2;
        LODWORD(v12) = 1;
        LODWORD(v10) = *v6;
        McTemplateU0xxqqqqq_EventWriteTransfer(
          (unsigned int)*v6,
          *((unsigned __int8 *)this + 214),
          *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
          *((_QWORD *)this + 3),
          v10,
          v12,
          v13,
          v14,
          v15);
      }
      *((_BYTE *)this + 213) = v2;
      if ( (_BYTE)v2 )
      {
        CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*(CGlobalCompositionSurfaceInfo **)this);
      }
    }
    else
    {
      v3 = v7 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7 | 0x10000000, 0x572u, 0LL);
    }
  }
  return v3;
}
