/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802BD60C
 * Callers:
 *     _anonymous_namespace_::details::GetDialogTemplate @ 0x1802B7B84 (_anonymous_namespace_--details--GetDialogTemplate.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_0 @ 0x18038031C (_anonymous_namespace_--details--GetDialogTemplate_0.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_1 @ 0x180384F70 (_anonymous_namespace_--details--GetDialogTemplate_1.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_2 @ 0x18038B6E8 (_anonymous_namespace_--details--GetDialogTemplate_2.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_3 @ 0x18046BAD0 (_anonymous_namespace_--details--GetDialogTemplate_3.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_4 @ 0x1804A7364 (_anonymous_namespace_--details--GetDialogTemplate_4.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011B118 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18011B13C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?UnlockAndFreeResource@@YAXPEAX@Z @ 0x1802BB8D4 (-UnlockAndFreeResource@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    UnlockAndFreeResource(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
