/*
 * XREFs of ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??0ADAPTER_RENDER@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GADAPTER_RENDER@@QEAAPEAXI@Z
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::CreateRenderCore(struct DXGADAPTER *a1, struct ADAPTER_RENDER **a2)
{
  __int64 (__fastcall *v4)(void *const, struct _DXGKARG_CREATEOVERLAY *); // rax
  __int64 (__fastcall *v5)(void *const, const struct _DXGKARG_UPDATEOVERLAY *); // rcx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(void *const); // r8
  int v8; // ecx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // eax
  __int64 v12; // rax
  const wchar_t *v13; // r9
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  ADAPTER_RENDER *v18; // rax
  ADAPTER_RENDER *v19; // rax
  struct ADAPTER_RENDER *v20; // rdi
  int v21; // esi

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 479;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 479LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 480;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"o_ppRenderCore != NULL", 480LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_BYTE *)a1 + 209) )
  {
    goto LABEL_145;
  }
  if ( !*((_BYTE *)a1 + 448)
    || !*((_QWORD *)a1 + 58)
    || !*((_QWORD *)a1 + 60)
    || !*((_QWORD *)a1 + 61)
    || !*((_QWORD *)a1 + 90)
    || !*((_QWORD *)a1 + 91)
    || !*((_QWORD *)a1 + 62)
    || !*((_QWORD *)a1 + 66)
    || !*((_QWORD *)a1 + 67)
    || !*((_QWORD *)a1 + 68)
    || !*((_QWORD *)a1 + 72)
    || !*((_QWORD *)a1 + 73)
    || !*((_QWORD *)a1 + 76) && *((int *)a1 + 763) < 2000
    || !*((_QWORD *)a1 + 87) && (*((_DWORD *)a1 + 756) & 8) == 0
    || !*((_QWORD *)a1 + 89)
    || !*((_QWORD *)a1 + 75) && !*((_QWORD *)a1 + 214)
    || !*((_QWORD *)a1 + 93) )
  {
    if ( *((int *)a1 + 763) >= 1200 )
    {
      if ( !*((_QWORD *)a1 + 58)
        && !*((_QWORD *)a1 + 60)
        && !*((_QWORD *)a1 + 61)
        && !*((_QWORD *)a1 + 90)
        && !*((_QWORD *)a1 + 91)
        && !*((_QWORD *)a1 + 62)
        && !*((_QWORD *)a1 + 66)
        && !*((_QWORD *)a1 + 67)
        && !*((_QWORD *)a1 + 68)
        && !*((_QWORD *)a1 + 72)
        && !*((_QWORD *)a1 + 73)
        && !*((_QWORD *)a1 + 76)
        && !*((_QWORD *)a1 + 89)
        && !*((_QWORD *)a1 + 93)
        && !*((_QWORD *)a1 + 59)
        && !*((_QWORD *)a1 + 65)
        && !*((_QWORD *)a1 + 92)
        && !*((_QWORD *)a1 + 100)
        && !*((_QWORD *)a1 + 63)
        && !*((_QWORD *)a1 + 64)
        && !*((_QWORD *)a1 + 86)
        && !*((_QWORD *)a1 + 88)
        && !*((_QWORD *)a1 + 94)
        && !*((_QWORD *)a1 + 95)
        && !*((_QWORD *)a1 + 96) )
      {
        WdLogNewEntry5_WdTrace(a1, a2);
        result = 0LL;
        WdLogGlobalForLineNumber = 544;
        *a2 = 0LL;
        return result;
      }
      WdLogSingleEntry0(2LL);
      v9 = 538LL;
      v10 = L"Not all the render relevant DDIs are NULL.";
      goto LABEL_143;
    }
    WdLogSingleEntry0(2LL);
    v9 = 556LL;
    goto LABEL_70;
  }
  WdLogNewEntry5_WdTrace(a1, a2);
  v4 = (__int64 (__fastcall *)(void *const, struct _DXGKARG_CREATEOVERLAY *))*((_QWORD *)a1 + 88);
  WdLogGlobalForLineNumber = 508;
  if ( !v4 )
  {
    *((_QWORD *)a1 + 88) = ADAPTER_RENDER::DefaultDdiCreateOverlay;
    v4 = ADAPTER_RENDER::DefaultDdiCreateOverlay;
  }
  v5 = (__int64 (__fastcall *)(void *const, const struct _DXGKARG_UPDATEOVERLAY *))*((_QWORD *)a1 + 94);
  if ( !v5 )
  {
    *((_QWORD *)a1 + 94) = ADAPTER_RENDER::DefaultDdiUpdateOverlay;
    v5 = ADAPTER_RENDER::DefaultDdiUpdateOverlay;
  }
  v6 = *((_QWORD *)a1 + 95);
  if ( !v6 )
  {
    *((_QWORD *)a1 + 95) = ADAPTER_RENDER::DefaultDdiFlipOverlay;
    v6 = (__int64)ADAPTER_RENDER::DefaultDdiFlipOverlay;
  }
  v7 = (__int64 (__fastcall *)(void *const))*((_QWORD *)a1 + 96);
  if ( !v7 )
  {
    *((_QWORD *)a1 + 96) = ADAPTER_RENDER::DefaultDdiDestroyOverlay;
    v7 = ADAPTER_RENDER::DefaultDdiDestroyOverlay;
  }
  if ( !*((_QWORD *)a1 + 86) )
  {
    *((_QWORD *)a1 + 86) = ADAPTER_RENDER::DefaultDdiStopCapture;
  }
  if ( !*((_QWORD *)a1 + 63) )
  {
    *((_QWORD *)a1 + 63) = ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange;
  }
  if ( !*((_QWORD *)a1 + 64) )
  {
    *((_QWORD *)a1 + 64) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  if ( v4 != ADAPTER_RENDER::DefaultDdiCreateOverlay )
  {
LABEL_45:
    if ( v7 != ADAPTER_RENDER::DefaultDdiDestroyOverlay
      && (__int64 (__fastcall *)(void *const, const struct _DXGKARG_FLIPOVERLAY *))v6 != ADAPTER_RENDER::DefaultDdiFlipOverlay
      && v5 != ADAPTER_RENDER::DefaultDdiUpdateOverlay )
    {
      goto LABEL_48;
    }
LABEL_114:
    WdLogSingleEntry0(2LL, v6, v7, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
    v9 = 609LL;
    v10 = L"Create, Update, Flip and DestroyOverlay should all be supplied if any one of them is";
    goto LABEL_143;
  }
  if ( v5 != ADAPTER_RENDER::DefaultDdiUpdateOverlay
    || (__int64 (__fastcall *)(void *const, const struct _DXGKARG_FLIPOVERLAY *))v6 != ADAPTER_RENDER::DefaultDdiFlipOverlay
    || v7 != ADAPTER_RENDER::DefaultDdiDestroyOverlay )
  {
    if ( v4 == ADAPTER_RENDER::DefaultDdiCreateOverlay )
    {
      goto LABEL_114;
    }
    goto LABEL_45;
  }
LABEL_48:
  v8 = *((_DWORD *)a1 + 696);
  if ( ((v8 - 4096) & 0xFFFFFCFF) == 0
    && v8 != 4352
    && (!*((_QWORD *)a1 + 59) || !*((_QWORD *)a1 + 65) || !*((_QWORD *)a1 + 92)) )
  {
    WdLogSingleEntry0(2LL, v6, v7, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
    v9 = 629LL;
    v10 = L"Miniport did not provide required DDIs for WDDM v1.x";
LABEL_143:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    return 3221225561LL;
  }
  v11 = *((_DWORD *)a1 + 625);
  if ( (v11 & 4) != 0 )
  {
    if ( !*((_QWORD *)a1 + 100) )
    {
      WdLogSingleEntry0(2LL, v6, v7, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
      v12 = 638LL;
      v13 = L"Miniport did not provide RenderKm function but reported PresentationCaps.SupportKernelModeCommandBuffer cap";
LABEL_57:
      WdLogGlobalForLineNumber = v12;
LABEL_58:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v12, 0LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    if ( *((int *)a1 + 763) < 1105 )
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      *((_DWORD *)a1 + 625) &= ~4u;
      v11 = *((_DWORD *)a1 + 625);
      WdLogGlobalForLineNumber = 643;
      *((_QWORD *)a1 + 100) = 0LL;
    }
    if ( (v11 & 0x20000000) != 0 )
    {
      WdLogSingleEntry0(2LL, v6, v7, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
      v12 = 650LL;
      v13 = L"Miniport set the NoCacheCoherentApertureMemory cap on non-ARM architecture";
      goto LABEL_57;
    }
  }
  if ( *((_DWORD *)a1 + 623) > 4u )
  {
    *((_DWORD *)a1 + 623) = 4;
  }
  if ( *((_DWORD *)a1 + 622)
    && (*((__int64 (__fastcall **)(void *const, struct _DXGKARG_ACQUIRESWIZZLINGRANGE *))a1 + 63) == ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange
     || *((__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))a1 + 64) == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange) )
  {
    WdLogSingleEntry0(2LL, v6, v7, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
    v9 = 665LL;
LABEL_70:
    v10 = L"Miniport did not provide required DDIs";
    goto LABEL_143;
  }
  v15 = *((_DWORD *)a1 + 628);
  if ( (v15 & 1) != 0 )
  {
    if ( *((int *)a1 + 696) < 0x2000 )
    {
      v6 = *((unsigned int *)a1 + 631);
      if ( !(_DWORD)v6 )
      {
        WdLogSingleEntry1(3LL, (__int64)a1);
        WdLogGlobalForLineNumber = 676;
        return 3221225485LL;
      }
      v16 = v6 * *((_DWORD *)a1 + 74);
      if ( *((int *)a1 + 763) <= 2400 && v16 > 0x40 )
      {
        WdLogSingleEntry4(3LL, (__int64)a1, 64LL, *((unsigned int *)a1 + 74), *((unsigned int *)a1 + 631));
        WdLogGlobalForLineNumber = 691;
        return 3221225485LL;
      }
      *((_DWORD *)a1 + 762) = v16;
    }
  }
  else
  {
    if ( (v15 & 4) != 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 703;
      return 3221225485LL;
    }
    if ( (v15 & 0x10) != 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 710;
      return 3221225485LL;
    }
    *((_DWORD *)a1 + 631) = 1;
    *((_DWORD *)a1 + 762) = 1;
  }
  if ( *((_BYTE *)a1 + 3064)
    && *((int *)a1 + 696) >= 4608
    && (!*((_DWORD *)a1 + 744)
     || !*((_DWORD *)a1 + 745)
     || !*((_BYTE *)a1 + 2986)
     || (*((_DWORD *)a1 + 756) & 8) == 0
     && ((*((_DWORD *)a1 + 627) & 2) == 0 || (*((_DWORD *)a1 + 111) & 0x10) == 0 && (*((_DWORD *)a1 + 625) & 4) == 0)) )
  {
    WdLogSingleEntry0(2LL, v6, 0x2000LL, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
    v12 = 730LL;
    v13 = L"Driver reports WDDM version 1.2 but does not implement all mandatory WDDM 1.2 render features.";
    goto LABEL_57;
  }
  v17 = *((_DWORD *)a1 + 696);
  if ( v17 < 0x2000 )
  {
    if ( v17 < 4864 )
    {
      goto LABEL_145;
    }
  }
  else
  {
    v6 = *((unsigned int *)a1 + 627);
    if ( (v6 & 2) == 0 && (*((_DWORD *)a1 + 756) & 8) == 0 )
    {
      WdLogSingleEntry1(2LL, v6);
      v12 = *((unsigned int *)a1 + 627);
      v13 = L"Driver reports WDDM version 2.0 or higher but does not support FlipOnVSyncMmIo cap. The caps value is 0x%x";
      WdLogGlobalForLineNumber = 740;
      goto LABEL_58;
    }
  }
  if ( !*((_QWORD *)a1 + 110) )
  {
    WdLogSingleEntry0(2LL, v6, 0x2000LL, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
    v12 = 752LL;
    v13 = L"Driver reports WDDM 1.3 driver, but does not support node metadata.";
    goto LABEL_57;
  }
  if ( v17 >= 9216 && (*((_DWORD *)a1 + 629) & 0x800) != 0 && (!*((_QWORD *)a1 + 164) || !*((_QWORD *)a1 + 165)) )
  {
    WdLogSingleEntry0(2LL, v6, 0x2000LL, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
    v12 = 767LL;
    v13 = L"Driver reports WDDM 2.4 driver with IoMmuSecureMode support, but does not support Begin/EndExclusiveAccess DDIs.";
    goto LABEL_57;
  }
  if ( v17 >= 12800
    && (*((_DWORD *)a1 + 1290) & 1) != 0
    && (!*((_QWORD *)a1 + 196)
     || !*((_QWORD *)a1 + 197)
     || !*((_QWORD *)a1 + 198)
     || !*((_QWORD *)a1 + 199)
     || !*((_QWORD *)a1 + 200)) )
  {
    WdLogSingleEntry0(2LL, v6, 0x2000LL, ADAPTER_RENDER::DefaultDdiAcquireSwizzlingRange);
    v12 = 787LL;
    v13 = L"Driver reports WDDM 3.2 driver with DirtyBitTracking support, but does not support required DDIs.";
    goto LABEL_57;
  }
LABEL_145:
  v18 = (ADAPTER_RENDER *)operator new(0x7C0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v18 && (v19 = ADAPTER_RENDER::ADAPTER_RENDER(v18, a1), (v20 = v19) != 0LL) )
  {
    v21 = ADAPTER_RENDER::Initialize(v19);
    if ( v21 >= 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)v20, (__int64)a1);
      WdLogGlobalForLineNumber = 820;
      *a2 = v20;
    }
    else
    {
      ADAPTER_RENDER::Destroy(v20);
      ADAPTER_RENDER::`scalar deleting destructor'(v20);
    }
    return (unsigned int)v21;
  }
  else
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 802;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating ADAPTER_RENDER class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
