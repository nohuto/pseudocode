/*
 * XREFs of ?DisableIndependentFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 * Callers:
 *     ?DisableDirectFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     ?DisableIndependentFlip@CGlobalCompositionSurfaceInfo@@UEAAJ_K@Z
 *     ?DisableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXXZ
 * Callees:
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetCustomDuration@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXXZ
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::DisableIndependentFlip(
        CGlobalCompositionSurfaceInfo::CBindInfo *this)
{
  _DWORD *v2; // rsi
  int v3; // ecx
  unsigned int v4; // edi
  int v5; // eax
  bool v6; // zf
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+20h] [rbp-38h]
  void *v10; // [rsp+28h] [rbp-30h]
  void *v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  int *v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 212);
  v3 = *((_DWORD *)this + 52);
  v13 = &v15;
  v4 = 0;
  HIDWORD(v12) = HIDWORD(v2);
  v15 = 0;
  LODWORD(v10) = 1 << v3;
  LODWORD(v8) = *((_DWORD *)this + 54);
  v5 = NtSetCompositionSurfaceIndependentFlipInfo(
         *(_QWORD *)(*(_QWORD *)this + 32LL),
         (__int64)this + 24,
         0LL,
         *((_BYTE *)this + 181) != 0,
         v8,
         (__int64)v10);
  if ( v5 < 0 )
  {
    v4 = v5 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5 | 0x10000000, 0x59Eu, 0LL);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v14 = *((unsigned __int8 *)this + 182);
    LODWORD(v13) = *((_DWORD *)this + 54);
    LODWORD(v12) = *((_BYTE *)this + 181) != 0;
    LODWORD(v11) = 0;
    LODWORD(v9) = *v2;
    McTemplateU0xxqqqqq_EventWriteTransfer(
      *(unsigned int *)(*(_QWORD *)this + 40LL),
      *((unsigned __int8 *)this + 182),
      *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
      *((_QWORD *)this + 3),
      v9,
      v11,
      v12,
      v13,
      v14);
  }
  CGlobalCompositionSurfaceInfo::CBindInfo::ResetCustomDuration(this);
  v6 = *((_BYTE *)this + 181) == 0;
  *((_BYTE *)this + 180) = 0;
  *((_BYTE *)this + 182) = 0;
  if ( v6 )
  {
    CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*(CGlobalCompositionSurfaceInfo **)this);
    *((_BYTE *)this + 181) = 1;
  }
  return v4;
}
