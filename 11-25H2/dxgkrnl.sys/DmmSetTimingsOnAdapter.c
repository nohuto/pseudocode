/*
 * XREFs of ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 */

__int64 __fastcall DmmSetTimingsOnAdapter(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        __int64 a7,
        __int64 a8)
{
  struct DXGDEVICE *v12; // rbx
  VIDPN_MGR *v13; // rbp
  struct DMMVIDPN *v14; // rax
  struct DMMVIDPN *v15; // rdi
  int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // ebx

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4031;
  }
  v12 = (struct DXGDEVICE *)a7;
  if ( a7 && (*(_DWORD *)(a7 + 464) != 2 || *(_QWORD *)(a7 + 1896) != a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4034;
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 + 3168) + 424LL);
  v13 = *(VIDPN_MGR **)(*(_QWORD *)(a1 + 3168) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&a7, (__int64)v13);
  v14 = (struct DMMVIDPN *)ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(a2);
  v15 = v14;
  if ( v14 )
  {
    if ( *((VIDPN_MGR **)v14 + 6) == v13 )
    {
      v16 = VIDPN_MGR::SetTimingsFromVidPn(v13, a3, a4, v14, (struct D3DKMT_VIDPN_SOURCE_MASKS *)a5, a6, 0, v12, a8);
      v17 = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v15, v16);
        WdLogGlobalForLineNumber = 4091;
        v18 = v17;
      }
      else
      {
        if ( *(_DWORD *)(a5 + 8) | *(_DWORD *)(a5 + 40) | *(_DWORD *)(a5 + 12) | *(_DWORD *)(a5 + 48) | *(_DWORD *)(a5 + 52) | *(_DWORD *)(a5 + 84)
          && (int)VIDPN_MGR::CacheLastClientCommittedVidPnRef(v13, v15) < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4106;
        }
        *(_DWORD *)(a5 + 8) |= *(_DWORD *)(a5 + 40);
        v18 = 0;
      }
    }
    else
    {
      v18 = -1073741811;
      WdLogSingleEntry2(2LL, a2, -1073741811LL);
      WdLogGlobalForLineNumber = 4069;
    }
  }
  else
  {
    v18 = -1073741811;
    WdLogSingleEntry2(2LL, a2, -1073741811LL);
    WdLogGlobalForLineNumber = 4061;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a7 + 40));
  return v18;
}
