/*
 * XREFs of ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHHI@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?IsVSyncAvailable@DXGDEVICE@@QEAAEI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::CheckDevicePresentSettings(DXGDEVICE **this, int a2, int a3, int a4, unsigned int a5)
{
  DXGDEVICE *v9; // rax
  __int64 result; // rax
  DXGDEVICE *v11; // rdx
  ADAPTER_DISPLAY *v12; // rcx
  struct DXGDEVICE *VidPnSourceOwner; // rax
  DXGDEVICE *v14; // rax
  struct DXGDEVICE *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // ebx

  if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(*((_QWORD *)this[2] + 237) + 3168LL), this[2], a5) )
  {
    if ( DXGDEVICE::IsVSyncAvailable(this[2], a5) )
    {
      goto LABEL_5;
    }
    if ( *((_DWORD *)this[2] + 116) == 1 )
    {
      v17 = -1071775738;
      WdLogSingleEntry3(4LL, -1071775738LL, (__int64)this, a5);
      WdLogGlobalForLineNumber = 589;
      return v17;
    }
    if ( !a2 )
    {
LABEL_5:
      if ( a3 )
      {
        return 0LL;
      }
      v9 = this[2];
      if ( *((_DWORD *)v9 + 116) != 1 || (*((_DWORD *)v9 + a5 + 310) & 0x100) != 0 )
      {
        return 0LL;
      }
      v17 = a4 != 0 ? -1071775719 : -1071775739;
      WdLogSingleEntry3(3LL, (int)v17, (__int64)this, a5);
      WdLogGlobalForLineNumber = 613;
      return v17;
    }
    WdLogSingleEntry3(4LL, 0LL, (__int64)this, a5);
    result = 3223192376LL;
    WdLogGlobalForLineNumber = 595;
  }
  else
  {
    WdLogSingleEntry3(3LL, -1071775744LL, (__int64)this, a5);
    v11 = this[2];
    WdLogGlobalForLineNumber = 538;
    if ( (*(_DWORD *)(*((_QWORD *)v11 + 5) + 408LL) & 4) != 0
      && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                         *(ADAPTER_DISPLAY **)(*((_QWORD *)v11 + 237) + 3168LL),
                         a5) == 1 )
    {
      v12 = *(ADAPTER_DISPLAY **)(*((_QWORD *)this[2] + 237) + 3168LL);
      if ( (*(_DWORD *)(*(_QWORD *)(4032LL * a5 + *((_QWORD *)v12 + 16) + 752) + 408LL) & 4) != 0 )
      {
        VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(v12, a5);
        WdLogSingleEntry3(2LL, (__int64)this[2], a5, (__int64)VidPnSourceOwner);
        v14 = this[2];
        WdLogGlobalForLineNumber = 549;
        v15 = ADAPTER_DISPLAY::GetVidPnSourceOwner(*(ADAPTER_DISPLAY **)(*((_QWORD *)v14 + 237) + 3168LL), a5);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"This Dwm Device (0x%I64x) does not have VidPn ownership for source 0x%I64x, another DWM device (0x%I64x) has s"
           "hared ownership, likely Dwm device leak",
          (__int64)this[2],
          a5,
          (__int64)v15,
          0LL,
          0LL);
        LOBYTE(v16) = 1;
        *((_BYTE *)this[2] + 1954) = 1;
        if ( (unsigned __int8)WdIsDebuggerPresent(v16) )
        {
          DbgPrintEx(0x65u, 0, "Breaking in to allow debug of potential DWM swap chain leak");
          __debugbreak();
        }
      }
    }
    return 3223191552LL;
  }
  return result;
}
