/*
 * XREFs of ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180120F30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMessage@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x180121330 (-OnMessage@CAppControlHost@@MEAA_NI_K_JPEA_J@Z.c)
 *     ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x180191630 (-GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HWNDFloat::_CtrlWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5,
        __int64 *a6)
{
  bool (__fastcall *v9)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *); // rax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v13; // rax
  int v14; // eax
  LONG_PTR v15; // rax
  LPUNKNOWN v16; // rcx
  LPUNKNOWN punk; // [rsp+30h] [rbp-48h] BYREF
  char v18[8]; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 <= 0x101 )
  {
    switch ( a3 )
    {
      case 0x101u:
        goto LABEL_16;
      case 2u:
        *((_QWORD *)this + 26) = 0LL;
        *((_QWORD *)this + 28) = 0LL;
        break;
      case 7u:
        if ( (*((_BYTE *)this + 300) & 4) == 0 )
          (*(void (__fastcall **)(HWNDFloat *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
        return 0LL;
      case 8u:
        goto LABEL_18;
      case 0x3Du:
        *a6 = 0LL;
        v18[0] = 0;
        if ( (int)UiaOnGetObject(this, a4, a5, v18, a6) >= 0 && v18[0] )
          return 1LL;
        if ( (((_DWORD)a5 + 4) & 0xFFFFFFFB) == 0 )
        {
          punk = 0LL;
          v14 = (_DWORD)a5
              ? HWNDFloat::GetAccessibleImpl(this, (struct IAccessible **)&punk, 0)
              : (*(unsigned __int64 (__fastcall **)(HWNDFloat *, LPUNKNOWN *))(*(_QWORD *)this + 288LL))(this, &punk);
          if ( v14 >= 0 )
          {
            v15 = LresultFromObject(&IID_IAccessible, a4, punk);
            v16 = punk;
            *a6 = v15;
            ((void (__fastcall *)(LPUNKNOWN))v16->lpVtbl->Release)(v16);
            return 1LL;
          }
        }
        break;
      case 0x100u:
        goto LABEL_16;
      default:
        goto LABEL_7;
    }
    return 0LL;
  }
  if ( a3 == 258 || a3 == 260 || a3 == 261 || a3 == 262 )
  {
LABEL_16:
    if ( (*((_BYTE *)this + 300) & 4) == 0 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      return ForwardGadgetMessage(DisplayNode, a3, a4, a5, a6);
    }
    return 0LL;
  }
  if ( a3 == 533 )
  {
LABEL_18:
    if ( (*((_BYTE *)this + 300) & 4) == 0 )
    {
      v13 = DirectUI::Element::GetDisplayNode(this);
      ForwardGadgetMessage(v13, a3, a4, a5, a6);
    }
    return 0LL;
  }
LABEL_7:
  v9 = *(bool (__fastcall **)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 376LL);
  if ( v9 == CAppControlHost::OnMessage )
    return CAppControlHost::OnMessage(this, a3, a4, a5, a6);
  else
    return v9(this, a3, a4, a5, a6);
}
