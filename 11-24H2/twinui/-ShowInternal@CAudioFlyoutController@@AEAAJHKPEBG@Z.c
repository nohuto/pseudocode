/*
 * XREFs of ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x180105814
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1800D88F0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z @ 0x18035D730 (-ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1800C0B7C (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18027B04C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x18035D740 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::ShowInternal(
        CAudioFlyoutController *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const WCHAR *a4)
{
  int v6; // edi
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // ebp
  _TP_TIMER *v12; // rcx
  __int64 v13; // rcx
  bool v14; // zf
  void (__fastcall *v15)(__int64, __int64); // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  v6 = (int)a2;
  *((_BYTE *)this + 161) = 1;
  v8 = CAudioFlyoutController::RegisterConfirmatorHost(this, a2);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  if ( *((_QWORD *)this + 30) )
  {
    v12 = (_TP_TIMER *)*((_QWORD *)this + 33);
    if ( v12 )
      SetThreadpoolTimer(v12, 0LL, 0, 0);
    if ( v6 == 5 )
    {
      v13 = *((_QWORD *)this + 30);
      v14 = a3 == 3;
      v15 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 72LL);
    }
    else
    {
      if ( v6 != 1 )
      {
        if ( v6 )
        {
          if ( v6 != 3 )
          {
            if ( v6 != 6 )
            {
              if ( v6 == 7 )
              {
                wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
                  &string,
                  a4);
                (*(void (__fastcall **)(_QWORD, _QWORD, HSTRING))(**((_QWORD **)this + 30) + 96LL))(
                  *((_QWORD *)this + 30),
                  a3,
                  string);
                Windows::Internal::String::~String(&string);
              }
              else if ( v6 == 8 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 64LL))(*((_QWORD *)this + 30), a3);
              }
              goto LABEL_21;
            }
            v13 = *((_QWORD *)this + 30);
            v14 = a3 == 6;
            v15 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 80LL);
            goto LABEL_16;
          }
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 56LL))(*((_QWORD *)this + 30), a3);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 48LL))(*((_QWORD *)this + 30), a3);
        }
LABEL_21:
        CAudioFlyoutController::StartTimer(this);
        return 0LL;
      }
      v13 = *((_QWORD *)this + 30);
      v14 = a3 == 3;
      v15 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 88LL);
    }
LABEL_16:
    LOBYTE(v9) = v14;
    v15(v13, v9);
    goto LABEL_21;
  }
  return 0LL;
}
