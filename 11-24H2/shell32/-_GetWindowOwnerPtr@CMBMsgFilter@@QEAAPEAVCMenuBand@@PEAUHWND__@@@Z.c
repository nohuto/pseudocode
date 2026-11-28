/*
 * XREFs of ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x18055757C
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180555800 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x1801AA2B0 (-IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z.c)
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetWindowOwnerPtr(CMBMsgFilter *this, HWND a2)
{
  __int64 v2; // rbx
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rcx

  v2 = 0LL;
  if ( *((int *)this + 4) > 0 )
  {
    v5 = *((int *)this + 4);
    v6 = 0LL;
    v7 = 0LL;
    while ( v6 < v5 )
    {
      v8 = *((_QWORD *)this + 3);
      v9 = *(_QWORD *)(v7 + v8);
      if ( v9 && !(unsigned int)CMenuBand::IsWindowOwner((CMenuBand *)(v9 + 120), a2) )
        return *(struct CMenuBand **)(v7 + v8);
      ++v6;
      v7 += 48LL;
    }
  }
  return (struct CMenuBand *)v2;
}
