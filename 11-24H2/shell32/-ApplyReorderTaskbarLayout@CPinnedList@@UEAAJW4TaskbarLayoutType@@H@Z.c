/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x1804A8AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18018E038 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A78B4 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1804A7CFC (--1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1804AA4C4 (GetPidlsFromTaskbarLayout.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1804AE438 (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804AE4E4 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPinnedList::ApplyReorderTaskbarLayout(_QWORD *a1, unsigned int a2, int a3)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD *, __int64 *); // rbx
  int v9; // eax
  int v10; // edi
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v14; // rax
  int v15; // ebx
  int PinSourceForPinnedItem; // eax
  __int64 v17; // rdx
  __int64 i; // rbx
  __int64 v19; // rdi
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // ebx
  __int64 v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // rax
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30; // [rsp+48h] [rbp-B8h]
  LPVOID *p_pv; // [rsp+50h] [rbp-B0h]
  char v32; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  int v37; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v40[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"TaskbarLayoutReorderActivity");
  v40[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity(v40, a2);
  v37 = 0;
  pv = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v37, 0LL);
  v7 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x830,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
LABEL_12:
    v34 = 0LL;
    v36 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v40);
    return v7;
  }
  p_pv = &pv;
  v32 = 1;
  if ( v37 )
  {
    v39[0] = 0LL;
    v38 = 0LL;
    v8 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
    v9 = v8(a1, v39);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83E,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v38,
        0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
      v11 = 0;
      if ( v34 )
      {
        v12 = 0LL;
        do
        {
          ILFree(*((LPITEMIDLIST *)pv + v12));
          v12 = ++v11;
        }
        while ( v11 < v34 );
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v7 = v10;
      goto LABEL_12;
    }
    while ( 1 )
    {
      v14 = *(_QWORD *)v39[0];
      v28 = &v38;
      v29 = 0LL;
      v30 = 1;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(v14 + 24))(v39[0], 1LL, &v29);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v28);
      if ( v15 )
        break;
      v27 = 0;
      PinSourceForPinnedItem = GetPinSourceForPinnedItem((const ITEMIDLIST *)v38, (enum TaskbarPinningSource *)&v27);
      if ( PinSourceForPinnedItem < 0 )
      {
        v17 = 2116LL;
        goto LABEL_21;
      }
      if ( v27 && (v27 != 1 || !a2) )
      {
        PinSourceForPinnedItem = (*(__int64 (__fastcall **)(_QWORD *, struct _ITEMIDLIST_ABSOLUTE *, _QWORD, __int64))(a1[1] + 128LL))(
                                   a1 + 1,
                                   v38,
                                   0LL,
                                   14LL);
        if ( PinSourceForPinnedItem < 0 )
        {
          v17 = 2121LL;
LABEL_21:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v17,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)PinSourceForPinnedItem);
        }
      }
    }
    if ( a3 )
    {
      for ( i = (int)v34 - 1; i >= 0; --i )
      {
        v19 = *((_QWORD *)pv + i);
        if ( (*(unsigned int (__fastcall **)(_QWORD *, __int64))(*a1 + 72LL))(a1, v19) )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v19, 14LL);
          v21 = retaddr;
          if ( v20 < 0 )
          {
            v22 = 2133LL;
LABEL_29:
            wil::details::in1diag3::_Log_Hr(
              v21,
              (void *)v22,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v20);
            continue;
          }
          v20 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(a1[1] + 128LL))(a1 + 1, v19, 1LL, 14LL);
          v21 = retaddr;
          if ( v20 < 0 )
          {
            v22 = 2135LL;
            goto LABEL_29;
          }
        }
      }
    }
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v40);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v38,
      0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
    v23 = 0;
    if ( v34 )
    {
      v24 = 0LL;
      do
      {
        ILFree(*((LPITEMIDLIST *)pv + v24));
        v24 = ++v23;
      }
      while ( v23 < v34 );
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v34 = 0LL;
    v36 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v40);
    return 0LL;
  }
  else
  {
    v25 = 0;
    if ( v34 )
    {
      v26 = 0LL;
      do
      {
        ILFree(*((LPITEMIDLIST *)pv + v26));
        v26 = ++v25;
      }
      while ( v25 < v34 );
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v34 = 0LL;
    v36 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v40);
    return 2147947423LL;
  }
}
