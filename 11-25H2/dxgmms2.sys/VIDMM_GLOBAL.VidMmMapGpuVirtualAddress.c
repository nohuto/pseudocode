/*
 * XREFs of ?VidMmMapGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 * Callers:
 *     ?VidMmMapContextAllocationCb@VIDMM_GLOBAL@@QEAA_KPEBU_DXGKARGCB_MAPCONTEXTALLOCATION@@@Z
 *     VidMmMapGpuVirtualAddress
 * Callees:
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmMapGpuVirtualAddress(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        __int64 ***a3,
        struct D3DDDI_MAPGPUVIRTUALADDRESS *a4,
        bool a5,
        unsigned int a6)
{
  struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA Value; // rax
  int v11; // r14d
  unsigned int i; // ebp
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8

  Value = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)a4->Protection.Value;
  if ( (*(_BYTE *)&Value & 8) != 0 && (*(_BYTE *)&Value & 7) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 19471;
    return 3221225485LL;
  }
  if ( (*(_BYTE *)&Value & 0xC) != 0 )
  {
    if ( a3 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 19479;
      return 3221225485LL;
    }
  }
  else if ( !a3 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 19485;
    return 3221225485LL;
  }
  a4->BaseAddress &= 0xFFFFFFFFFFFFF000uLL;
  a4->MinimumAddress &= 0xFFFFFFFFFFFFF000uLL;
  a4->MaximumAddress &= 0xFFFFFFFFFFFFF000uLL;
  if ( a2 )
  {
    return VIDMM_GLOBAL::VidMmMapGpuVirtualAddressInternal(this, a2, a3, a4, a5);
  }
  v11 = 0;
  if ( a6 == -1 )
  {
    for ( i = 0; i < *((_DWORD *)this + 1736); ++i )
    {
      v11 = VIDMM_GLOBAL::VidMmMapGpuVirtualAddressInternal(
              this,
              (struct VIDMM_PAGING_QUEUE *)a3[1][9][4 * i],
              a3,
              a4,
              0);
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(1LL, i);
        WdLogGlobalForLineNumber = 19511;
        DxgkLogInternalTriageEvent(
          v13,
          0x40000LL,
          v14,
          (__int64)L"Failed to map GPU virtual address on physical adapter: 0x%I64x",
          i,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v11;
      }
      a4->BaseAddress = a4->VirtualAddress;
    }
  }
  else
  {
    v11 = VIDMM_GLOBAL::VidMmMapGpuVirtualAddressInternal(
            this,
            (struct VIDMM_PAGING_QUEUE *)a3[1][9][4 * a6],
            a3,
            a4,
            0);
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(1LL, a6);
      WdLogGlobalForLineNumber = 19523;
      DxgkLogInternalTriageEvent(
        v15,
        0x40000LL,
        v16,
        (__int64)L"Failed to map GPU virtual address on physical adapter: 0x%I64x",
        a6,
        0LL,
        0LL,
        0LL);
    }
  }
  return (unsigned int)v11;
}
