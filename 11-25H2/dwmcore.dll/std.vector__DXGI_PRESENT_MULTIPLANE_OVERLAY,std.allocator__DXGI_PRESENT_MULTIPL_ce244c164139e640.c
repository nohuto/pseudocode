/*
 * XREFs of ?reserve@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     memmove_0
 */

unsigned __int64 __fastcall std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::reserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v4; // r14
  unsigned __int64 v5; // rsi
  char *v6; // rdi
  _QWORD *v7; // r8

  result = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  if ( a2 > result )
  {
    if ( a2 > 0x1E1E1E1E1E1E1E1LL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v4 = 136 * a2;
    v5 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(136 * a2);
    memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v7 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3)) >= 0x1000 )
      {
        if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
        {
          _invalid_parameter_noinfo_noreturn();
        }
        v7 = (_QWORD *)*(v7 - 1);
      }
      operator delete(v7);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = &v6[136 * v5];
    result = (unsigned __int64)&v6[v4];
    *(_QWORD *)(a1 + 16) = &v6[v4];
  }
  return result;
}
