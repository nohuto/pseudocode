/*
 * XREFs of ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801DAA48
 * Callers:
 *     ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801DAED0 (-s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800FFAE8 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180108928 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D9EC4 (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801DA18C (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801DA2E0 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801DADD4 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall EdgeUiHint::WndProc(EdgeUiHint *this, UINT Msg, HDC a3, LPARAM lParam)
{
  __int64 v8; // rbx
  char v9; // di
  HFONT GlyphFont; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // dl
  bool v14; // zf
  tagPOINT Point; // [rsp+30h] [rbp-69h] BYREF
  POINT v17; // [rsp+38h] [rbp-61h]
  _QWORD v18[4]; // [rsp+40h] [rbp-59h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+60h] [rbp-39h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( Msg > 0x246 )
  {
    if ( Msg <= 0x24D )
    {
      if ( Msg == 589 || Msg == 583 || Msg == 585 || Msg == 586 )
        goto LABEL_34;
      if ( Msg == 587 )
        return 3LL;
      v14 = Msg == 588;
      goto LABEL_33;
    }
    if ( Msg != 590 && Msg != 591 )
    {
      if ( Msg == 716 )
        return 65537LL;
      if ( Msg == 792 )
        goto LABEL_50;
      if ( Msg != 810
        || a3 != (HDC)5
        || ((lParam - 1) & 0xFFFFFFFFFFFFFFFCuLL) != 0
        || lParam == 3
        || IsWindowVisible(*((HWND *)this + 6)) )
      {
        return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
      }
      v13 = 1;
      goto LABEL_20;
    }
  }
  else if ( Msg != 582 )
  {
    if ( Msg <= 0x113 )
    {
      if ( Msg != 275 )
      {
        if ( Msg != 1 )
        {
          if ( Msg != 15 )
          {
            if ( Msg != 20 )
            {
              if ( Msg != 33 )
              {
                if ( Msg == 161 )
                  goto LABEL_10;
                return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
              }
              return 3LL;
            }
            return 1LL;
          }
LABEL_50:
          if ( a3 )
          {
            EdgeUiHint::OnHintPaint(this, a3);
          }
          else
          {
            memset_0(&Paint, 0, sizeof(Paint));
            BeginPaint(*((HWND *)this + 6), &Paint);
            EdgeUiHint::OnHintPaint(this, Paint.hdc);
            EndPaint(*((HWND *)this + 6), &Paint);
          }
          return 1LL;
        }
        SetLayeredWindowAttributes(*((HWND *)this + 6), 0, 0xFFu, 2u);
        GlyphFont = EdgeUiHint::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 18));
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)this + 8);
        *((_QWORD *)this + 8) = GlyphFont;
        SetPropW(*((HWND *)this + 6), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
        Point.x = 1;
        v18[0] = 13LL;
        v18[1] = &Point;
        v18[2] = 4LL;
        SetWindowCompositionAttribute(*((_QWORD *)this + 6), v18);
        return 1LL;
      }
      if ( a3 != *((HDC *)this + 7) )
        return 1LL;
      Point = 0LL;
      GetPhysicalCursorPos(&Point);
      if ( EdgeUiHint::PointOnHint((EdgeUiHint *)((char *)this + 24), Point, v11, v12) )
      {
        *((_QWORD *)this + 7) = SetTimer(*((HWND *)this + 6), 1uLL, 0x1388u, 0LL);
        return 1LL;
      }
      v13 = 0;
LABEL_20:
      EdgeUiHint::DestroyHint(this, v13);
      return 1LL;
    }
    if ( Msg == 513 )
    {
LABEL_10:
      Point = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  (__int64 *)&Point) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(tagPOINT, _QWORD, HDC, LPARAM))(**(_QWORD **)&Point + 24LL))(
               Point,
               Msg,
               a3,
               lParam);
        v9 = 1;
      }
      goto LABEL_37;
    }
    if ( Msg != 577 && Msg != 578 && Msg != 579 )
    {
      v14 = Msg == 581;
LABEL_33:
      if ( !v14 )
        return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
    }
  }
LABEL_34:
  Point = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
              (__int64 *)&Point) >= 0 )
  {
    v17.x = (__int16)lParam;
    v17.y = SWORD1(lParam);
    if ( WindowFromPoint(v17) == *((HWND *)this + 6) )
    {
      v8 = (*(__int64 (__fastcall **)(tagPOINT, _QWORD, HDC, LPARAM))(**(_QWORD **)&Point + 24LL))(
             Point,
             Msg,
             a3,
             lParam);
      v9 = 1;
    }
  }
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Point);
  if ( !v9 )
    return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
  return v8;
}
