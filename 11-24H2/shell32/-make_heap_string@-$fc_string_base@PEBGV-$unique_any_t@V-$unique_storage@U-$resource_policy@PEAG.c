/*
 * XREFs of ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z @ 0x1801EDC44
 * Callers:
 *     ??4?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@QEAAAEAV01@PEBG@Z @ 0x1801ED1A4 (--4-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Fr.c)
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801ED204 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801EDE64 (-_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _invalid_parameter_noinfo @ 0x180237716 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

char *__fastcall fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::make_heap_string(
        char *Src,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  char *v6; // rax
  size_t v7; // rdi
  size_t v8; // rbp
  char *v9; // rax
  unsigned int v10; // r8d
  const char *v11; // r9
  char *v12; // rbx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Src )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  v5 = 0x7FFFFFFFLL;
  v6 = Src;
  do
  {
    if ( !*(_WORD *)v6 )
      break;
    v6 += 2;
    --v5;
  }
  while ( v5 );
  v7 = 2 * ((v6 - Src) >> 1);
  v8 = v7 + 2;
  v9 = (char *)wil::details::heap_allocator::allocate(v7 + 2);
  v12 = v9;
  if ( v9 )
  {
    if ( v7 )
    {
      if ( v8 < v7 )
      {
        memset_0(v9, 0, v8);
        *(_DWORD *)_o__errno(v13) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v9, Src, v7);
      }
    }
    *(_WORD *)&v12[v7] = 0;
  }
  if ( !v12 )
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, (void *)0xE12, v10, v11);
  return v12;
}
