/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18041DAD0
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x18041DDB8 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180091830 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021A170 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z @ 0x18041928C (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX_ea_18041928C.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18041D058 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18041D72C (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180420570 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1804207D4 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 *     ?GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z @ 0x1804BCAF8 (-GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  int DisplayValueForValue; // esi
  void *v6; // rcx
  unsigned int v7; // r14d
  unsigned __int16 v8; // r12
  const unsigned __int16 *v9; // rbx
  const struct _GUID *v10; // r8
  void *v11; // rbx
  HWND v12; // rax
  struct IAccPropServicesVtbl *lpVtbl; // rax
  void *v15; // [rsp+40h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 v18; // [rsp+60h] [rbp-39h]
  __int16 v19; // [rsp+62h] [rbp-37h]
  int v20; // [rsp+64h] [rbp-35h]
  int v21; // [rsp+68h] [rbp-31h]
  int v22; // [rsp+6Ch] [rbp-2Dh]
  int v23; // [rsp+70h] [rbp-29h] BYREF
  int v24; // [rsp+74h] [rbp-25h] BYREF
  struct IAccPropServices *v25; // [rsp+78h] [rbp-21h] BYREF
  PROPVARIANT propvarIn; // [rsp+80h] [rbp-19h] BYREF
  GUID v27; // [rsp+A0h] [rbp+7h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[44], &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[76] = 0LL;
  v24 = 0;
  DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(
                           a2,
                           &v24);
  v6 = 0LL;
  v15 = 0LL;
  v7 = 0;
  if ( DisplayValueForValue >= 0 )
  {
    do
    {
      if ( (int)v7 >= v24 )
        break;
      memset(&propvarIn, 0, sizeof(propvarIn));
      DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
                               a2,
                               v7,
                               &propvarIn);
      if ( DisplayValueForValue >= 0 )
      {
        v23 = 0;
        DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, int *))(*(_QWORD *)a2 + 104LL))(
                                 a2,
                                 v7,
                                 &v23);
        if ( DisplayValueForValue >= 0 && (v23 & 4) == 0 )
        {
          pv = 0LL;
          v8 = *(_WORD *)this[55];
          v9 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
          *(_QWORD *)&v27.Data1 = v9;
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   (CMVPEditControl *)this,
                                   v9,
                                   v8,
                                   (unsigned __int16 **)&pv);
          if ( !DisplayValueForValue )
          {
            v19 = 0;
            v22 = 0;
            v17[0] = v9;
            v11 = pv;
            v17[1] = pv;
            v18 = v8;
            v21 = v23 & 1;
            v20 = v23 & 2;
            DisplayValueForValue = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)v17, v10);
            wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *>(
              &v15,
              (char **)&v27);
            CoTaskMemFree(v11);
          }
        }
        PropVariantClear(&propvarIn);
      }
      ++v7;
    }
    while ( DisplayValueForValue >= 0 );
    v6 = v15;
  }
  v12 = this[79];
  *(_QWORD *)&v27.Data1 = v6;
  *(_QWORD *)v27.Data4 = v12;
  wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v15,
    (char **)&v27,
    2LL);
  v25 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&v25);
  if ( (int)CPropertyControlBase::GetAccPropServices((CPropertyControlBase *)this, &v25) >= 0 )
  {
    lpVtbl = v25->lpVtbl;
    v27 = PROPID_ACC_NAME;
    ((void (__fastcall *)(struct IAccPropServices *, HWND, __int64, _QWORD, GUID *, void *))lpVtbl->SetHwndPropStr)(
      v25,
      this[44],
      4294967292LL,
      0LL,
      &v27,
      v15);
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[76] = 0LL;
  SendMessageW(this[44], 0xCDu, 0LL, 0LL);
  SendMessageW(this[44], 0xB9u, *((unsigned int *)this + 24), 0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v15);
  return (unsigned int)DisplayValueForValue;
}
