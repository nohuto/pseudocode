/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C2A00
 * Callers:
 *     ??R_lambda_d8d5e2edaa6c10768996e24008ba8fd8_@@QEBAJPEBGPEAPEAG@Z @ 0x18032D368 (--R_lambda_d8d5e2edaa6c10768996e24008ba8fd8_@@QEBAJPEBGPEAPEAG@Z.c)
 *     _anonymous_namespace_::GetEffectiveUserSid @ 0x18036C218 (_anonymous_namespace_--GetEffectiveUserSid.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x18036DAC8 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3E0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E438 (--0last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v4; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    LocalFree(v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
