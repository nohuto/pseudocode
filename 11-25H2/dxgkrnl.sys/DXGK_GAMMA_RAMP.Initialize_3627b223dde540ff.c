/*
 * XREFs of ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 * Callers:
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?GetDefaultColorSpaceTransform@DXGGLOBAL@@QEAAPEBUDXGK_GAMMA_RAMP@@XZ
 *     ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     DxgkSetGammaRamp
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetSizeFromGammaRampType@@YA_KW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGK_GAMMA_RAMP::Initialize(DXGK_GAMMA_RAMP *this, enum _D3DDDI_GAMMARAMP_TYPE a2, const void *a3)
{
  SIZE_T SizeFromGammaRampType; // rax
  PVOID v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  if ( (unsigned int)(a2 - 1) <= 4 )
  {
    SizeFromGammaRampType = GetSizeFromGammaRampType(a2);
    *((_QWORD *)this + 3) = SizeFromGammaRampType;
    if ( SizeFromGammaRampType )
    {
      v7 = operator new[](SizeFromGammaRampType, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 4) = v7;
      if ( !v7 )
      {
        WdLogSingleEntry1(6LL, *((_QWORD *)this + 3));
        WdLogGlobalForLineNumber = 126;
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v9,
              v8,
              v10,
              0LL,
              1,
              -1,
              L"Failed to allocate 0x%I64x byte memory for GAMMA RAMP.",
              *((_QWORD *)this + 3),
              0,
              0,
              0,
              0);
          }
        }
        return 3221225495LL;
      }
      if ( a3 )
      {
        memmove(v7, a3, *((_QWORD *)this + 3));
      }
    }
    *((_DWORD *)this + 4) = a2;
    return 0LL;
  }
  WdLogSingleEntry1(2LL, a2);
  WdLogGlobalForLineNumber = 112;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
  {
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(
      v13,
      v12,
      v14,
      0LL,
      0,
      -1,
      L"Caller specified gamma ramp type 0x%I64x is not valid.",
      a2,
      0,
      0,
      0,
      0);
  }
  return 3221225485LL;
}
