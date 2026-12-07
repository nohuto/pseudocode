/*
 * XREFs of ?SetIndependentFlipNotify@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_N@Z
 * Callers:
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
  _DWORD *v5; // r14
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+20h] [rbp-48h]
  void *v10; // [rsp+28h] [rbp-40h]
  void *v11; // [rsp+28h] [rbp-40h]
  char *v12; // [rsp+30h] [rbp-38h]
  int *v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0;
  if ( a2 != *((_BYTE *)this + 181) )
  {
    v5 = (_DWORD *)((char *)this + 212);
    v15 = 0;
    v13 = &v15;
    v12 = (char *)this + 212;
    LODWORD(v10) = 1 << *((_DWORD *)this + 52);
    LODWORD(v8) = *((_DWORD *)this + 54);
    v6 = NtSetCompositionSurfaceIndependentFlipInfo(
           *(_QWORD *)(*(_QWORD *)this + 32LL),
           (__int64)this + 24,
           1LL,
           a2,
           v8,
           (__int64)v10);
    if ( v6 >= 0 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        v14 = *((unsigned __int8 *)this + 182);
        LODWORD(v13) = *((_DWORD *)this + 54);
        LODWORD(v12) = v2;
        LODWORD(v11) = 1;
        LODWORD(v9) = *v5;
        McTemplateU0xxqqqqq_EventWriteTransfer(
          (unsigned int)*v5,
          *((unsigned __int8 *)this + 182),
          *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
          *((_QWORD *)this + 3),
          v9,
          v11,
          v12,
          v13,
          v14);
      }
      *((_BYTE *)this + 181) = v2;
      if ( (_BYTE)v2 )
      {
        CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*(CGlobalCompositionSurfaceInfo **)this);
      }
    }
    else
    {
      v3 = v6 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6 | 0x10000000, 0x548u, 0LL);
    }
  }
  return v3;
}
