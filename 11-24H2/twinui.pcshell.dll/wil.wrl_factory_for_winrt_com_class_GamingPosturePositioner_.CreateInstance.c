/*
 * XREFs of ?CreateInstance@?$wrl_factory_for_winrt_com_class@VGamingPosturePositioner@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@VGamingPosturePositioner@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?as@?$com_ptr@UIObjectWithSite@@@winrt@@QEBA?AUhresult@2@AEBUguid@2@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall wil::wrl_factory_for_winrt_com_class<GamingPosturePositioner>::CreateInstance(
        __int64 a1,
        __int64 a2,
        struct _GUID *a3,
        _QWORD *a4)
{
  void *v6; // rbx
  GamingPosturePositioner *v7; // rax
  __int64 v8; // r12
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // r10
  unsigned __int8 v11; // r11
  unsigned __int8 v12; // di
  unsigned __int8 v13; // si
  unsigned __int8 v14; // r14
  unsigned __int8 v15; // r15
  unsigned __int16 Data3; // dx
  unsigned __int16 Data2; // cx
  unsigned int v18; // ebx
  int v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v21; // [rsp+30h] [rbp-48h]
  unsigned int Data1; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 v23; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int16 v24; // [rsp+3Eh] [rbp-3Ah]
  unsigned __int8 v25; // [rsp+40h] [rbp-38h]
  unsigned __int8 v26; // [rsp+41h] [rbp-37h]
  unsigned __int8 v27; // [rsp+42h] [rbp-36h]
  char v28; // [rsp+43h] [rbp-35h]
  unsigned __int8 v29; // [rsp+44h] [rbp-34h]
  unsigned __int8 v30; // [rsp+45h] [rbp-33h]
  unsigned __int8 v31; // [rsp+46h] [rbp-32h]
  unsigned __int8 v32; // [rsp+47h] [rbp-31h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v21 = a4;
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
    v6 = operator new(1000LL);
    memset_0(v6, 0, 0x3E8uLL);
    v7 = winrt::impl::heap_implements<wil::details::module_count_wrapper<GamingPosturePositioner>>::heap_implements<wil::details::module_count_wrapper<GamingPosturePositioner>>((GamingPosturePositioner *)v6);
    v8 = ((unsigned __int64)v7 + 72) & -(__int64)(v7 != 0LL);
    v20 = v8;
    v9 = a3->Data4[0];
    v10 = a3->Data4[1];
    v11 = a3->Data4[2];
    LOBYTE(v6) = a3->Data4[3];
    v12 = a3->Data4[4];
    v13 = a3->Data4[5];
    v14 = a3->Data4[6];
    v15 = a3->Data4[7];
    Data3 = a3->Data3;
    Data2 = a3->Data2;
    Data1 = a3->Data1;
    v23 = Data2;
    v24 = Data3;
    v25 = v9;
    v26 = v10;
    v27 = v11;
    v28 = (char)v6;
    v29 = v12;
    v30 = v13;
    v31 = v14;
    v32 = v15;
    v18 = *winrt::com_ptr<IObjectWithSite>::as(&v20, &v19, (__int64)&Data1, (__int64)v21);
    if ( v8 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v20);
    }
    return v18;
  }
}
