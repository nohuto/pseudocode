/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x18056073C
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18055F030 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055F380 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x18055EE94 (-AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        const RECT *a3,
        unsigned int a4)
{
  int v5; // r14d
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  LONG WindowLongW; // edi
  LONG v13; // eax
  bool v14; // zf
  int v15; // edi
  LONG right; // r9d
  LONG left; // r11d
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  LONG v21; // edx
  LONG v22; // ecx
  int v23; // r8d
  int v24; // r8d
  LONG bottom; // r10d
  int v26; // r8d
  int v27; // r8d
  LONG top; // eax
  HWND v29; // rax
  int v30; // eax
  int v31; // r14d
  int v32; // esi
  UINT v33; // edi
  char v34; // cl
  int v35; // eax
  int v37; // [rsp+40h] [rbp-39h]
  int v38; // [rsp+44h] [rbp-35h]
  tagRECT v39; // [rsp+50h] [rbp-29h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-9h] BYREF
  struct tagRECT v42; // [rsp+80h] [rbp+7h] BYREF
  _DWORD v43[2]; // [rsp+90h] [rbp+17h] BYREF

  v5 = a4 & 1;
  rcDst = 0LL;
  v42 = 0LL;
  v38 = GetSystemMetrics(40) != 0;
  v37 = GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000;
  v9 = 0x4000000;
  if ( (a4 & 0x4000000) != 0 || (v9 = 0x2000000, (a4 & 0x2000000) != 0) )
    *((_DWORD *)this + 51) = v9;
  if ( (a4 & 0xE0000000) != 0 )
  {
    v10 = (a4 >> 29) - 1;
    if ( (unsigned int)v10 < 4 )
      *((_DWORD *)this + 50) = dword_1806A0048[v10];
  }
  if ( v5 )
    SetForegroundWindow(*((HWND *)this + 6));
  v11 = *((_QWORD *)this + 9);
  *((struct _POINTL *)this + 21) = *a2;
  Rect = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -16);
  v13 = GetWindowLongW(*((HWND *)this + 6), -20);
  v14 = *((_DWORD *)this + 64) == 0;
  v39 = Rect;
  if ( v14 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v13);
  v43[0] = (Rect.right + v39.left - v39.right - Rect.left) / 2;
  v43[1] = (Rect.bottom + v39.top - v39.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    bottom = Rect.bottom;
    right = Rect.right;
    left = Rect.left;
    v15 = v37;
LABEL_37:
    top = *((_DWORD *)this + 43);
    v22 = *((_DWORD *)this + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  v15 = v37;
  right = Rect.right;
  left = Rect.left;
  if ( v37 == v38 || (a4 & 0x4000000) != 0 || (*((_DWORD *)this + 50) & 0xFFFFFFFD) == 0 )
  {
    v22 = rcDst.right;
    v21 = rcDst.left;
  }
  else
  {
    v18 = rcDst.right - rcDst.left;
    v19 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v23 = v18 - v19;
      v21 = v23 + rcDst.left;
      v22 = v23 + rcDst.right;
    }
    else
    {
      v20 = v19 - v18;
      v21 = rcDst.left - v20;
      v22 = rcDst.right - v20;
    }
    rcDst.right = v22;
    rcDst.left = v21;
    a2->x = v21;
  }
  v24 = *((_DWORD *)this + 50);
  bottom = Rect.bottom;
  if ( !v24 )
  {
    v22 = v21 - right;
    goto LABEL_35;
  }
  v26 = v24 - 1;
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
        {
          v22 -= right;
          v39.left = v22;
        }
        else
        {
          v22 = v21;
          v39.left = v21;
        }
        top = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    top = rcDst.top;
LABEL_38:
    v39.left = v22;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
  {
    v22 -= right;
    v39.left = v22;
  }
  else
  {
    v22 = v21;
    v39.left = v21;
  }
  top = rcDst.top - Rect.bottom;
LABEL_39:
  v39.top = top;
  v39.bottom = bottom + top - Rect.top;
  v29 = *(HWND *)this;
  v39.right = right + v22 - left;
  (*((void (__fastcall **)(CMenuDeskBar *, tagRECT *, tagRECT *, struct tagRECT *, _DWORD *, _DWORD))v29 + 16))(
    this,
    &v39,
    &rcDst,
    &v42,
    v43,
    *((_DWORD *)this + 50));
  v30 = *((_DWORD *)this + 50);
  v31 = 16 * ((v5 ^ 1) + 32);
  if ( v15 == v38 )
  {
    v32 = *((_DWORD *)this + 50);
  }
  else if ( v30 )
  {
    v32 = 0;
    if ( v30 != 2 )
      v32 = *((_DWORD *)this + 50);
  }
  else
  {
    v32 = 2;
  }
  if ( !*((_DWORD *)this + 54) && (*((_BYTE *)this + 252) & 2) != 0 )
    ++v42.right;
  v33 = v31;
  if ( (a4 & 0x40) == 0
    && !(unsigned int)IUnknown_QueryServiceExec(
                        *((_QWORD *)this + 8),
                        &SID_SMenuBandChild,
                        &CLSID_MenuBand,
                        19LL,
                        0,
                        0LL,
                        0LL) )
  {
    v33 = v31 | 4;
  }
  v34 = 4;
  if ( v42.bottom - v42.top <= 600 )
    v34 = a4;
  AnimateSetMenuPos(*((HWND *)this + 6), &v42, v33, v32, v34 & 4);
  v35 = *((_DWORD *)this + 63);
  if ( a3 )
  {
    *((_DWORD *)this + 63) = v35 | 1;
    CopyRect((LPRECT)((char *)this + 236), a3);
  }
  else
  {
    *((_DWORD *)this + 63) = v35 & 0xFFFFFFFE;
  }
  return 0LL;
}
