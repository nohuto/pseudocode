/*
 * XREFs of ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804B1530
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18040C980 (-AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180487E3C (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x1804B22B4 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::AdjustWindowRectPCB(
        CPropertyControlBase *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  CPropertyControlBase *v5; // r14
  int v6; // edi
  int v9; // esi
  struct _MARGINS v11; // [rsp+30h] [rbp-48h] BYREF

  v5 = (CPropertyControlBase *)((char *)this - 64);
  v6 = *((_DWORD *)this + 35) | a5;
  v9 = (*(__int64 (__fastcall **)(char *, HWND))(*((_QWORD *)this - 8) + 136LL))((char *)this - 64, a2);
  if ( v9 >= 0 && (v6 & 0x10) == 0 )
  {
    v11 = 0LL;
    CPropertyControlBase::_GetBorderSize(v5, &v11, 0LL, v6);
    a3->left -= v11.cxLeftWidth;
    a3->top -= v11.cyTopHeight;
    a3->right += v11.cxRightWidth;
    a3->bottom += v11.cyBottomHeight;
    AdjustRectToFit(a3, a4);
  }
  return (unsigned int)v9;
}
