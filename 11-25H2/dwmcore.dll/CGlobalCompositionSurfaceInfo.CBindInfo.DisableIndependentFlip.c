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
  int v2; // ecx
  unsigned int v3; // edi
  int v4; // eax
  bool v5; // zf
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+20h] [rbp-38h]
  void *v9; // [rsp+28h] [rbp-30h]
  void *v10; // [rsp+28h] [rbp-30h]
  char *v11; // [rsp+30h] [rbp-28h]
  int *v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 60);
  v3 = 0;
  v14 = 0;
  v12 = &v14;
  v11 = (char *)this + 244;
  LODWORD(v9) = 1 << v2;
  LODWORD(v7) = *((_DWORD *)this + 62);
  v4 = NtSetCompositionSurfaceIndependentFlipInfo(
         *(_QWORD *)(*(_QWORD *)this + 32LL),
         (__int64)this + 24,
         0LL,
         *((_BYTE *)this + 213) != 0,
         v7,
         (__int64)v9);
  if ( v4 < 0 )
  {
    v3 = v4 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4 | 0x10000000, 0x5C8u, 0LL);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v13 = *((unsigned __int8 *)this + 214);
    LODWORD(v12) = *((_DWORD *)this + 62);
    LODWORD(v11) = *((_BYTE *)this + 213) != 0;
    LODWORD(v10) = 0;
    LODWORD(v8) = *((_DWORD *)this + 61);
    McTemplateU0xxqqqqq_EventWriteTransfer(
      *(unsigned int *)(*(_QWORD *)this + 40LL),
      *((unsigned __int8 *)this + 214),
      *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
      *((_QWORD *)this + 3),
      v8,
      v10,
      v11,
      v12,
      v13);
  }
  CGlobalCompositionSurfaceInfo::CBindInfo::ResetCustomDuration(this);
  v5 = *((_BYTE *)this + 213) == 0;
  *((_BYTE *)this + 212) = 0;
  *((_BYTE *)this + 214) = 0;
  if ( v5 )
  {
    CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*(CGlobalCompositionSurfaceInfo **)this);
    *((_BYTE *)this + 213) = 1;
  }
  return v3;
}
