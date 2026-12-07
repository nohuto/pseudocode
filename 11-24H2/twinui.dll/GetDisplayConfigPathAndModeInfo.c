/*
 * XREFs of GetDisplayConfigPathAndModeInfo
 * Callers:
 *     PopulateAdapterInfoList
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 */

__int64 __fastcall GetDisplayConfigPathAndModeInfo(
        unsigned int *a1,
        struct DISPLAYCONFIG_PATH_INFO **a2,
        _DWORD *a3,
        DISPLAYCONFIG_MODE_INFO **a4)
{
  struct DISPLAYCONFIG_PATH_INFO *v4; // rdi
  DISPLAYCONFIG_MODE_INFO *v9; // rsi
  LONG DisplayConfigBufferSizes; // eax
  signed int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  DISPLAYCONFIG_MODE_INFO *v14; // rax
  __int64 v15; // rcx
  LONG v17; // eax
  unsigned int v18; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v19[9]; // [rsp+34h] [rbp-24h] BYREF

  v18 = 0;
  v4 = 0LL;
  v19[0] = 0;
  v9 = 0LL;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, &v18, v19);
  v11 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes > 0 )
  {
    v11 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
  }
  if ( v11 >= 0 )
  {
    v12 = 72LL * v18;
    if ( !is_mul_ok(v18, 0x48uLL) )
    {
      v12 = -1LL;
    }
    v4 = (struct DISPLAYCONFIG_PATH_INFO *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v4 )
    {
      goto LABEL_10;
    }
    v13 = (unsigned __int64)v19[0] << 6;
    if ( !is_mul_ok(v19[0], 0x40uLL) )
    {
      v13 = -1LL;
    }
    v14 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v14;
    if ( v14 )
    {
      v17 = CcdQueryDisplayConfig(v15, &v18, v4, v19, v14);
      v11 = v17;
      if ( v17 > 0 )
      {
        v11 = (unsigned __int16)v17 | 0x80070000;
      }
      if ( v11 >= 0 )
      {
        *a1 = v18;
        *a3 = v19[0];
        *a2 = v4;
        *a4 = v9;
        return (unsigned int)v11;
      }
    }
    else
    {
LABEL_10:
      v11 = -2147024882;
    }
  }
  operator delete(v4);
  operator delete(v9);
  return (unsigned int)v11;
}
