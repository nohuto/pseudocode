/*
 * XREFs of ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x180191630
 * Callers:
 *     ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180120F30 (-_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?GetAccessibleImpl@HWNDFloat@@UEAAJPEAPEAUIAccessible@@@Z @ 0x1801DAAF0 (-GetAccessibleImpl@HWNDFloat@@UEAAJPEAPEAUIAccessible@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HWNDFloat::GetAccessibleImpl(HWNDFloat *this, struct IAccessible **a2, char a3)
{
  HRESULT v6; // ebx
  char *v7; // rsi
  __int64 v8; // rax
  HWND v9; // rax
  HRESULT v10; // eax
  LRESULT v11; // rax
  HWND v12; // rax
  void *ppvObject; // [rsp+30h] [rbp-28h] BYREF

  v6 = -2147024809;
  if ( !a2 )
    return (unsigned int)v6;
  *a2 = 0LL;
  v6 = -2147467259;
  if ( !DirectUI::Element::GetAccessible(this) )
    return (unsigned int)v6;
  v6 = 0;
  if ( a3 )
  {
    v7 = (char *)this + 176;
    if ( !*((_QWORD *)this + 22) )
    {
      v8 = *(_QWORD *)this;
      ppvObject = 0LL;
      v9 = (HWND)(*(__int64 (__fastcall **)(HWNDFloat *))(v8 + 360))(this);
      v6 = CreateStdAccessibleObject(v9, 0, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
      if ( v6 >= 0 )
      {
        v10 = DirectUI::HWNDHostAccessible::Create(
                this,
                (struct IAccessible *)ppvObject,
                (struct DirectUI::DuiAccessible **)this + 22);
LABEL_11:
        v6 = v10;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
      }
    }
  }
  else
  {
    v7 = (char *)this + 312;
    if ( !*((_QWORD *)this + 39) )
    {
      v11 = CallWindowProcW(*((WNDPROC *)this + 28), *((HWND *)this + 26), 0x3Du, 0xFFFFFFFFuLL, -4LL);
      ppvObject = 0LL;
      if ( ObjectFromLresult(v11, &IID_IAccessible, 0xFFFFFFFFuLL, &ppvObject) >= 0
        || (v12 = (HWND)(*(__int64 (__fastcall **)(HWNDFloat *))(*(_QWORD *)this + 360LL))(this),
            v6 = CreateStdAccessibleObject(v12, -4, &IID_IAccessible, &ppvObject),
            v6 >= 0) )
      {
        v10 = DirectUI::HWNDHostClientAccessible::Create(
                this,
                (struct IAccessible *)ppvObject,
                (struct DirectUI::DuiAccessible **)this + 39);
        goto LABEL_11;
      }
    }
  }
  if ( v6 >= 0 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IAccessible **))v7)(
                           *(_QWORD *)v7,
                           &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                           a2);
  return (unsigned int)v6;
}
