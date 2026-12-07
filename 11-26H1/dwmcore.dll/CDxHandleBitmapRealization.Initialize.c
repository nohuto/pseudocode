/*
 * XREFs of ?Initialize@CDxHandleBitmapRealization@@IEAAJXZ
 * Callers:
 *     ?Create@CDxHandleAdvancedDirectFlipBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?Create@CDxHandleBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 *     ?Create@CDxHandleStereoBitmapRealization@@SAHW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAPEAVISwapChainRealization@@@Z
 *     ?Create@CGDIBitmapRealization@@SAJPEAXU_LUID@@PEAPEAVIGDIBitmapRealization@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleBitmapRealization::Initialize(CDxHandleBitmapRealization *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  char *v4; // rsi

  v2 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)this + 72LL))(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803C5A50, 2u, v2, 0x3Eu, 0LL);
  }
  else
  {
    v4 = (char *)this + 328;
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 41) + 152LL))((char *)this + 328)
      || (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v4 + 120LL))((char *)this + 328) == 1
      || (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v4 + 120LL))((char *)this + 328) == 2
      || CDeviceManager::s_bXbox )
    {
      *((_BYTE *)this + 396) = 0;
    }
  }
  return v3;
}
