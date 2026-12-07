/*
 * XREFs of ?CreateInstance@?$wrl_factory_for_winrt_com_class@VRdpShellExtensionHost@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?as@?$com_ptr@UIObjectWithSite@@@winrt@@QEBA?AUhresult@2@AEBUguid@2@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall wil::wrl_factory_for_winrt_com_class<RdpShellExtensionHost>::CreateInstance(
        __int64 a1,
        __int64 a2,
        int *a3,
        _QWORD *a4)
{
  void *v7; // rbx
  char v8; // r8
  char v9; // r10
  char v10; // r11
  char v11; // di
  char v12; // si
  char v13; // r14
  char v14; // r15
  __int16 v15; // dx
  __int16 v16; // cx
  unsigned int v17; // ebx
  int v18; // [rsp+20h] [rbp-58h] BYREF
  RdpShellExtensionHost *v19; // [rsp+28h] [rbp-50h] BYREF
  RdpShellExtensionHost *v20; // [rsp+30h] [rbp-48h]
  int v21; // [rsp+38h] [rbp-40h] BYREF
  __int16 v22; // [rsp+3Ch] [rbp-3Ch]
  __int16 v23; // [rsp+3Eh] [rbp-3Ah]
  char v24; // [rsp+40h] [rbp-38h]
  char v25; // [rsp+41h] [rbp-37h]
  char v26; // [rsp+42h] [rbp-36h]
  char v27; // [rsp+43h] [rbp-35h]
  char v28; // [rsp+44h] [rbp-34h]
  char v29; // [rsp+45h] [rbp-33h]
  char v30; // [rsp+46h] [rbp-32h]
  char v31; // [rsp+47h] [rbp-31h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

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
    v7 = operator new(224LL);
    memset_0(v7, 0, 0xE0uLL);
    v20 = winrt::impl::heap_implements<wil::details::module_count_wrapper<RdpShellExtensionHost>>::heap_implements<wil::details::module_count_wrapper<RdpShellExtensionHost>>((RdpShellExtensionHost *)v7);
    v19 = v20;
    v8 = *((_BYTE *)a3 + 8);
    v9 = *((_BYTE *)a3 + 9);
    v10 = *((_BYTE *)a3 + 10);
    LOBYTE(v7) = *((_BYTE *)a3 + 11);
    v11 = *((_BYTE *)a3 + 12);
    v12 = *((_BYTE *)a3 + 13);
    v13 = *((_BYTE *)a3 + 14);
    v14 = *((_BYTE *)a3 + 15);
    v15 = *((_WORD *)a3 + 3);
    v16 = *((_WORD *)a3 + 2);
    v21 = *a3;
    v22 = v16;
    v23 = v15;
    v24 = v8;
    v25 = v9;
    v26 = v10;
    v27 = (char)v7;
    v28 = v11;
    v29 = v12;
    v30 = v13;
    v31 = v14;
    v17 = *winrt::com_ptr<IObjectWithSite>::as(&v19, &v18, (__int64)&v21, (__int64)a4);
    if ( v20 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
    }
    return v17;
  }
}
