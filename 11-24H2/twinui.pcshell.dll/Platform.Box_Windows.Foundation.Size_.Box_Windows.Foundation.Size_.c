/*
 * XREFs of ??0?$Box@VSize@Foundation@Windows@@@Platform@@QE$AAA@VSize@Foundation@Windows@@@Z
 * Callers:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$CustomBox@VSize@Foundation@Windows@@@Details@Platform@@QE$AAA@VSize@Foundation@Windows@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Platform::Box<Windows::Foundation::Size>::Box<Windows::Foundation::Size>(
        CWin32ApplicationView *a1,
        __int64 a2)
{
  CWin32ApplicationView *Value; // rbx
  CWin32ApplicationView *v3; // rsi
  CWin32ApplicationView *v4; // rdi
  CWin32ApplicationView *v5; // rax
  CWin32ApplicationView *v6; // rbx
  __int64 v7; // rbx
  CWin32ApplicationView *type_id; // rbx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  CWin32ApplicationView *v11; // [rsp+60h] [rbp+28h] BYREF
  CWin32ApplicationView *v12; // [rsp+70h] [rbp+38h]
  CWin32ApplicationView *v13; // [rsp+78h] [rbp+40h]

  v11 = a1;
  v10[0] = a2;
  if ( __TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA);
    if ( __TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA == -1 )
    {
      type_id = (CWin32ApplicationView *)__abi_make_type_id((__int64)&_abi_typedesc_Windows_Foundation_Size);
      v11 = type_id;
      `Platform::Box<Windows::Foundation::Size>::Box<Windows::Foundation::Size>'::`2'::__typeCode = Platform::Type::GetTypeCode((__int64)type_id);
      __abi_winrt_ptr_dtor(type_id);
      Init_thread_footer(&__TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA);
    }
  }
  Value = (CWin32ApplicationView *)Platform::Details::CreateValue(
                                     (unsigned int)`Platform::Box<Windows::Foundation::Size>::Box<Windows::Foundation::Size>'::`2'::__typeCode,
                                     (__int64)v10);
  v11 = Value;
  v3 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)Value);
  v12 = v3;
  __abi_winrt_ptr_dtor(Value);
  v4 = 0LL;
  if ( v3 )
  {
    v11 = 0LL;
    if ( !(**(unsigned int (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, CWin32ApplicationView **))v3)(
            v3,
            &_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__,
            &v11) )
    {
      __abi_ThrowIfFailed(0);
      v4 = v11;
    }
    v13 = v4;
    v7 = __abi_winrt_ptr_ctor((__int64)v4);
    __abi_winrt_ptr_dtor(v4);
  }
  else
  {
    v11 = (CWin32ApplicationView *)Platform::Details::Heap::Allocate(56LL, 72LL);
    v5 = (CWin32ApplicationView *)Platform::Details::CustomBox<Windows::Foundation::Size>::CustomBox<Windows::Foundation::Size>(
                                    v11,
                                    v10[0]);
    v6 = v5;
    v11 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = v6;
      v12 = v6;
    }
    __abi_winrt_ptr_dtor(v6);
    v7 = __abi_winrt_ptr_ctor((__int64)v3);
  }
  __abi_winrt_ptr_dtor(v3);
  return v7;
}
