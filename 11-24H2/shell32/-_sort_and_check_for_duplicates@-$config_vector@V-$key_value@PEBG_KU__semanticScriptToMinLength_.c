/*
 * XREFs of ?_sort_and_check_for_duplicates@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAXAEA_N@Z @ 0x1802F2810
 * Callers:
 *     ?validate@?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJAEAI@Z @ 0x1802F5900 (-validate@-$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLengt.c)
 * Callees:
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ @ 0x1801ED4E4 (-clear@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EDAF0 (--4-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@.c)
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z @ 0x1801EE3B0 (--$key_cmp@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcess.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_sort_and_check_for_duplicates(
        __int64 a1,
        _BYTE *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v5; // r11
  __int64 v6; // r10
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rdi
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rax
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // r9
  void **v17; // [rsp+20h] [rbp-50h] BYREF
  void **v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[5]; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]

  v2 = 1LL;
  *a2 = 0;
  v5 = 1LL;
  v6 = 64LL;
  while ( v5 < *(_QWORD *)(a1 + 48) )
  {
    v7 = fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
           (char **)(v6 + *(_QWORD *)(a1 + 40) - 48LL),
           (char **)(v6 + *(_QWORD *)(a1 + 40) + 16LL));
    if ( v7 )
    {
      if ( v7 > 0 )
      {
        if ( v8 != 1 )
        {
          v11 = 0LL;
          do
          {
            v12 = v2;
            v13 = v8;
            if ( v2 < v8 )
            {
              v14 = v11 + 64;
              do
              {
                v15 = fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
                        (char **)(v14 + *(_QWORD *)(a1 + 40) + 16),
                        (char **)(v11 + *(_QWORD *)(a1 + 40) + 16LL));
                if ( v15 )
                {
                  if ( v15 < 0 )
                  {
                    v19[2] = 0LL;
                    v19[4] = 0LL;
                    v20 = 0;
                    v21 = 0;
                    v17 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty_container'};
                    v18 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
                    v19[1] = 1LL;
                    v19[0] = &pszStart;
                    v19[3] = &v18;
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      (__int64)&v17,
                      v16);
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      v14 + *(_QWORD *)(a1 + 40),
                      v11 + *(_QWORD *)(a1 + 40));
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      v11 + *(_QWORD *)(a1 + 40),
                      (__int64)&v17);
                    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)v19);
                  }
                }
                else
                {
                  *a2 = 1;
                }
                v13 = *(_QWORD *)(a1 + 48);
                ++v12;
                v14 += 64LL;
              }
              while ( v12 < v13 );
            }
            ++v2;
            v8 = v13;
            v11 += 64LL;
          }
          while ( v2 - 1 < v13 - 1 );
        }
        return;
      }
    }
    else
    {
      *a2 = 1;
    }
    v5 = v10 + 1;
    v6 = v9 + 64;
  }
}
