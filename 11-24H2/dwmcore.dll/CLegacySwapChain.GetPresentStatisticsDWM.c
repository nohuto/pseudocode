/*
 * XREFs of ?GetPresentStatisticsDWM@CLegacySwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 * Callers:
 *     ?GetLastMonitorTime@CLegacyRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 *     ?GetLastMonitorTime@CTargetStats@@QEAA_NPEAVMonitorTime@@0_N@Z
 *     ?GetStats@CLegacyRenderTarget@@UEAA_N_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 *     ?GetStats@CTargetStats@@QEAAX_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 *     ?Update@CTargetStats@@IEAAX_K@Z
 *     ?UpdatePresentStats@CTargetStats@@IEAA_NXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacySwapChain::GetPresentStatisticsDWM(union _LARGE_INTEGER *this, union _LARGE_INTEGER *a2)
{
  union _LARGE_INTEGER v4; // rcx
  signed __int32 v5; // eax
  int v6; // ebx
  union _LARGE_INTEGER v8; // rdx
  __int64 QuadPart; // r8
  float LowPart; // xmm1_4
  float v11; // xmm0_4
  struct CComposition *v12; // rcx
  __int64 v13; // rcx
  unsigned __int32 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = this[33];
  if ( v4.QuadPart )
  {
    v5 = (*(__int64 (**)(void))(*(_QWORD *)v4.QuadPart + 160LL))();
    v14 = v5;
    v6 = v5;
    if ( v5 >= 0 )
    {
      v8 = a2[8];
      if ( v8.QuadPart > CScheduler::s_maxVBlankTimeQPC.QuadPart && v8.QuadPart != 0xFFFFFFFFLL )
      {
        v8 = CScheduler::s_maxVBlankTimeQPC;
        a2[8] = CScheduler::s_maxVBlankTimeQPC;
      }
      if ( v5 != 142213121 )
      {
        QuadPart = this[18].QuadPart;
        if ( QuadPart != v8.QuadPart )
        {
          if ( v8.QuadPart < 0 )
          {
            LowPart = (float)(int)(v8.LowPart & 1 | ((unsigned __int64)v8.QuadPart >> 1))
                    + (float)(int)(v8.LowPart & 1 | ((unsigned __int64)v8.QuadPart >> 1));
          }
          else
          {
            LowPart = (float)(int)v8.LowPart;
          }
          if ( QuadPart < 0 )
          {
            v13 = this[18].QuadPart & 1 | ((unsigned __int64)QuadPart >> 1);
            v11 = (float)(int)v13 + (float)(int)v13;
          }
          else
          {
            v11 = (float)(int)QuadPart;
          }
          this[18] = v8;
          if ( (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(v11 - LowPart) & _xmm) / LowPart) >= 0.050000001 )
          {
            v12 = g_pComposition;
            *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 748LL) = 1;
            if ( (this[18].QuadPart == 0xFFFFFFFFLL) != (QuadPart == 0xFFFFFFFFLL) )
            {
              *(_BYTE *)(*((_QWORD *)v12 + 82) + 747LL) = 1;
              if ( QuadPart == 0xFFFFFFFFLL )
              {
                *(_BYTE *)(*((_QWORD *)v12 + 82) + 749LL) = 1;
              }
            }
          }
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803449C0, 3u, v5, 0xEEu, 0LL);
    }
    TranslateDXGIorD3DErrorInContext(v6, 0, &v14);
    return v14;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803449C0, 3u, 0x8898008D, 0x125u, 0LL);
    return 2291662989LL;
  }
}
