/*
 * XREFs of ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1804135F4
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180412E10 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804131D4 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x180411A68 (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z @ 0x18041223C (-_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x180412520 (-_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x180413CFC (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_PropertiesToUI(CSummaryPage *this)
{
  HWND v2; // rcx
  int v3; // ebx
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  __int64 v7; // rcx
  HWND v8; // rcx
  HWND v9; // rcx
  HWND v10; // rcx
  int v11; // ebx
  __int16 SystemMetrics; // ax
  HWND v13; // rcx
  __int16 v14; // si
  LPARAM v15; // r9
  struct IPropertyProvider *Rect; // [rsp+38h] [rbp-D0h] BYREF
  tagRECT Rect_8; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD lParam_8[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct PROPLISTVIEWDATA *v20[2]; // [rsp+78h] [rbp-90h]
  __int64 v21; // [rsp+88h] [rbp-80h]
  WCHAR Buffer[264]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = (HWND)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(&lParam_8[1], 0, 0x50uLL);
        v5 = (HWND)*((_QWORD *)this + 11);
        HIDWORD(lParam_8[0]) = v3;
        LODWORD(lParam_8[0]) = 4;
        if ( (unsigned int)SendMessageW(v5, 0x104Bu, 0LL, (LPARAM)lParam_8) )
        {
          PROPLISTVIEWDATA::Destroy(v20[1]);
          v6 = (HWND)*((_QWORD *)this + 11);
          v20[1] = 0LL;
          SendMessageW(v6, 0x104Cu, 0LL, (LPARAM)lParam_8);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
  SendMessageW(*((HWND *)this + 11), 0x1009u, 0LL, 0LL);
  LoadStringW(g_hinst, 0x4094u, Buffer, 260);
  CSummaryPage::_AddPropertyGroup(this, Buffer);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), (char *)this + 72);
  v7 = *((_QWORD *)this + 8);
  Rect = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IPropertyProvider **))(*(_QWORD *)v7 + 32LL))(
         v7,
         64LL,
         &GUID_44140b42_9155_4d7a_b952_55779d778b7b,
         &Rect) >= 0 )
  {
    if ( (int)CSummaryPage::_AddPropertiesFromPropListToUI(this, Rect) >= 0
      && !(unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
    {
      SendMessageW(*((HWND *)this + 11), 0x109Du, 0LL, 0LL);
    }
    (*(void (__fastcall **)(struct IPropertyProvider *))(*(_QWORD *)Rect + 16LL))(Rect);
  }
  memset_0(lParam_8, 0, 0x58uLL);
  v8 = (HWND)*((_QWORD *)this + 11);
  *(_QWORD *)((char *)&lParam_8[1] + 4) = 0x300000003LL;
  SendMessageW(v8, 0x102Bu, 0LL, (LPARAM)lParam_8);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
  {
    SendMessageW(*((HWND *)this + 11), 0x101Eu, 0LL, 65534LL);
    v9 = (HWND)*((_QWORD *)this + 11);
    Rect_8 = 0LL;
    if ( GetClientRect(v9, &Rect_8)
      && (v10 = (HWND)*((_QWORD *)this + 11),
          memset(lParam_8, 0, sizeof(lParam_8)),
          v21 = 0LL,
          LODWORD(lParam_8[0]) = 2,
          *(_OWORD *)v20 = 0LL,
          (unsigned int)SendMessageW(v10, 0x105Fu, 0LL, (LPARAM)lParam_8)) )
    {
      v11 = Rect_8.right / 2;
      SystemMetrics = GetSystemMetrics(2);
      v13 = (HWND)*((_QWORD *)this + 11);
      v14 = SystemMetrics;
      if ( SLODWORD(lParam_8[1]) <= v11 )
      {
        v15 = (unsigned __int16)(LOWORD(Rect_8.right) - SystemMetrics - LOWORD(lParam_8[1]));
LABEL_20:
        SendMessageW(v13, 0x101Eu, 1uLL, v15);
        return 0LL;
      }
      SendMessageW(v13, 0x101Eu, 0LL, (unsigned __int16)v11);
      v15 = (unsigned __int16)(v11 - v14);
    }
    else
    {
      v15 = 65534LL;
    }
    v13 = (HWND)*((_QWORD *)this + 11);
    goto LABEL_20;
  }
  CSummaryPage::_ReplaceListViewWithString(
    this,
    (0x408400000001LL - (unsigned __int64)*((unsigned int *)this + 18)) >> 32);
  return 0LL;
}
