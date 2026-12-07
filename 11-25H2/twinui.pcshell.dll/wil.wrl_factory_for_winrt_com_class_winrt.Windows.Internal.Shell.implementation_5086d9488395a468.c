/*
 * XREFs of ?CreateInstance@?$wrl_factory_for_winrt_com_class@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make@V?$module_count_wrapper@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@details@wil@@$$V@winrt@@YA?A_PXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::FocusSessionComponent>::CreateInstance(
        __int64 a1,
        __int64 a2,
        int *a3,
        _QWORD *a4)
{
  winrt::Windows::Internal::Shell::implementation::FocusSessionComponent **v6; // rax
  char v7; // r9
  __int16 v8; // r8
  __int16 v9; // dx
  unsigned int v10; // ebx
  winrt::Windows::Internal::Shell::implementation::FocusSessionComponent *v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF
  __int16 v14; // [rsp+2Ch] [rbp-1Ch]
  __int16 v15; // [rsp+2Eh] [rbp-1Ah]
  char v16; // [rsp+30h] [rbp-18h]
  char v17; // [rsp+31h] [rbp-17h]
  char v18; // [rsp+32h] [rbp-16h]
  char v19; // [rsp+33h] [rbp-15h]
  char v20; // [rsp+34h] [rbp-14h]
  char v21; // [rsp+35h] [rbp-13h]
  char v22; // [rsp+36h] [rbp-12h]
  char v23; // [rsp+37h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  if ( a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/cppwinrt_wrl.h",
      (const char *)0x80040110LL);
    return 2147746064LL;
  }
  else
  {
    v6 = winrt::make<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::FocusSessionComponent>,>(&v12);
    v7 = *((_BYTE *)a3 + 8);
    v8 = *((_WORD *)a3 + 3);
    v9 = *((_WORD *)a3 + 2);
    v13 = *a3;
    v14 = v9;
    v15 = v8;
    v16 = v7;
    v17 = *((_BYTE *)a3 + 9);
    v18 = *((_BYTE *)a3 + 10);
    v19 = *((_BYTE *)a3 + 11);
    v20 = *((_BYTE *)a3 + 12);
    v21 = *((_BYTE *)a3 + 13);
    v22 = *((_BYTE *)a3 + 14);
    v23 = *((_BYTE *)a3 + 15);
    v10 = (**(__int64 (__fastcall ***)(winrt::Windows::Internal::Shell::implementation::FocusSessionComponent *, int *, _QWORD *))*v6)(
            *v6,
            &v13,
            a4);
    if ( v12 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v12);
    }
    return v10;
  }
}
