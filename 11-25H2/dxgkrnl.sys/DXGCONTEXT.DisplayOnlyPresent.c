/*
 * XREFs of ?DisplayOnlyPresent@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGALLOCATION@@IPEAU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DisableOverlayPlanes@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::DisplayOnlyPresent(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT *a2,
        struct DXGALLOCATION *a3,
        unsigned int a4,
        struct _DXGKARG_PRESENT *a5,
        struct COREDEVICEACCESS *a6)
{
  unsigned int v10; // edx
  __int64 result; // rax
  __int128 v12; // xmm0
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rax
  int v20; // ecx
  D3DDDIFORMAT Format; // eax
  __int64 v22; // rax
  int v23; // r14d
  __int64 v24; // r8
  __int64 v25; // rcx
  struct _DXGKARG_DESCRIBEALLOCATION v26; // [rsp+50h] [rbp-89h] BYREF
  __int128 v27; // [rsp+80h] [rbp-59h]
  struct tagRECT v28; // [rsp+D0h] [rbp-9h] BYREF

  *(_QWORD *)&v28.left = 0LL;
  v10 = *(_DWORD *)(*((_QWORD *)a3 + 6) + 4LL);
  if ( (v10 & 0x10) != 0 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a3);
    result = 3223191814LL;
    WdLogGlobalForLineNumber = 1296;
    return result;
  }
  v12 = *(_OWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                     *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                     (v10 >> 6) & 0xF);
  v26.Rotation = -1;
  v13 = *((_QWORD *)a3 + 6);
  memset(&v26.Width, 0, 32);
  v26.Flags.Value = 1;
  v27 = v12;
  v14 = *(void **)(v13 + 16);
  v15 = *((_QWORD *)this + 2);
  v26.hAllocation = v14;
  v17 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 16LL) + 3176LL),
          &v26,
          v16);
  if ( v17 < 0 )
  {
    v18 = v17;
    WdLogSingleEntry5(
      2LL,
      v17,
      (__int64)this,
      *((unsigned int *)a3 + 4),
      (__int64)a3,
      (*(_DWORD *)(*((_QWORD *)a3 + 6) + 4LL) >> 6) & 0xF);
    v19 = *((_QWORD *)a3 + 6);
    WdLogGlobalForLineNumber = 1318;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x",
      v18,
      (__int64)this,
      *((unsigned int *)a3 + 4),
      (__int64)a3,
      ((unsigned __int64)*(unsigned int *)(v19 + 4) >> 6) & 0xF);
    return 3221225485LL;
  }
  if ( *(_QWORD *)&v26.Width != (_QWORD)v27 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a3);
    WdLogGlobalForLineNumber = 1327;
    return 3223191557LL;
  }
  v20 = 22;
  Format = D3DDDIFMT_X8R8G8B8;
  if ( v26.Format != D3DDDIFMT_A8R8G8B8 )
  {
    Format = v26.Format;
  }
  if ( DWORD2(v27) != 21 )
  {
    v20 = DWORD2(v27);
  }
  if ( Format != v20 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a3);
    WdLogGlobalForLineNumber = 1335;
    return 3223191557LL;
  }
  v22 = *((_QWORD *)this + 2);
  v28.right = v26.Width;
  v28.bottom = v26.Height;
  v23 = ADAPTER_DISPLAY::PresentDisplayOnly(
          *(ADAPTER_DISPLAY **)(*(_QWORD *)(v22 + 1896) + 3168LL),
          (struct DXGDEVICE **)this,
          a4,
          a2,
          a5,
          a6,
          &v28);
  if ( v23 >= 0 && (a2->Flags.Value & 4) != 0 )
  {
    v24 = *((_QWORD *)this + 2);
    v25 = *(_QWORD *)(v24 + 1896);
    if ( v25 == *(_QWORD *)(*(_QWORD *)(v24 + 16) + 16LL) )
    {
      ADAPTER_DISPLAY::DisableOverlayPlanes(*(ADAPTER_DISPLAY **)(v25 + 3168), a4);
    }
    DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), a4, a3, 0, 1u);
  }
  return (unsigned int)v23;
}
