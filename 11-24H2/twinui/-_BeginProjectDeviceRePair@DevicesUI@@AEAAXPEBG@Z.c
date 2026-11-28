/*
 * XREFs of ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1803AF6B8
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1803B0D0C (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     WPP_SF_S @ 0x1801733E4 (WPP_SF_S.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801B0940 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1803AEF08 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1803AF788 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_BeginProjectDeviceRePair(const unsigned __int16 **this, wchar_t *a2)
{
  int v4; // eax
  __int64 v5; // r8

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, a2);
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)(this + 95),
         (char *)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0
    || (v4 = (*(__int64 (__fastcall **)(const unsigned __int16 *, wchar_t *))(*(_QWORD *)this[93] + 120LL))(
               this[93],
               a2),
        v4 < 0) )
  {
    DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)this, v4);
  }
  else
  {
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)this[93] + 104LL))(this[93]);
    LOBYTE(v5) = 1;
    DevicesUI::SetProjectionDeviceStatus((CCollapsibleDeviceList **)this, this[95], v5, 1, 0x2557u);
  }
}
