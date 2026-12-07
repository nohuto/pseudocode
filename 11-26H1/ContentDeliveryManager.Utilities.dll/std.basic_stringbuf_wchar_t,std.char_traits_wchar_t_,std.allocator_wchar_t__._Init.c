/*
 * XREFs of ?_Init@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@IEAAXPEB_W_KH@Z
 * Callers:
 *     ??0?$basic_istringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@H@Z
 *     ??0?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z
 */

void __fastcall std::wstringbuf::_Init(__int64 a1, const void *a2, unsigned __int64 a3, int a4)
{
  __int64 v7; // rdi
  bool v8; // zf
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx

  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = a4;
  if ( a3 && (a4 & 6) != 6 )
  {
    v7 = (__int64)std::_Allocate<unsigned short>(a3, 0LL);
    std::char_traits<wchar_t>::copy((void *)v7, a2, a3);
    v8 = (*(_BYTE *)(a1 + 112) & 4) == 0;
    v9 = 2 * a3 + v7;
    *(_QWORD *)(a1 + 104) = v9;
    if ( v8 )
    {
      **(_QWORD **)(a1 + 24) = v7;
      **(_QWORD **)(a1 + 56) = v7;
      **(_DWORD **)(a1 + 80) = (__int64)(2 * a3) >> 1;
    }
    if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
    {
      v10 = v7;
      if ( (*(_BYTE *)(a1 + 112) & 0x10) != 0 )
      {
        v10 = 2 * a3 + v7;
      }
      **(_QWORD **)(a1 + 32) = v7;
      **(_QWORD **)(a1 + 64) = v10;
      **(_DWORD **)(a1 + 88) = (__int64)(v9 - v10) >> 1;
      if ( !**(_QWORD **)(a1 + 56) )
      {
        **(_QWORD **)(a1 + 24) = v7;
        **(_QWORD **)(a1 + 56) = 0LL;
        **(_DWORD **)(a1 + 80) = v7 >> 1;
      }
    }
    *(_DWORD *)(a1 + 112) |= 1u;
  }
}
