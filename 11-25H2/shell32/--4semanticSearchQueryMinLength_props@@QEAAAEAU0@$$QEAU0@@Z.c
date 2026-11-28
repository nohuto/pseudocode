/*
 * XREFs of ??4semanticSearchQueryMinLength_props@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802DB110
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802FBC3C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ??4?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F099C (--4-$unique_ptr@$$BY0A@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearch.c)
 */

__int64 __fastcall semanticSearchQueryMinLength_props::operator=(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = a1 + 80;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60) | *(_DWORD *)(a1 + 60) & 3;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::operator=(
    (__int64 *)(a1 + 120),
    (__int64 *)(a2 + 120));
  v5 = 0LL;
  *(_QWORD *)(v2 + 48) = *(_QWORD *)(a2 + 128);
  v6 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(v2 + 56) = v6;
  if ( v6 )
  {
    v7 = 0LL;
    do
    {
      v7 += 64LL;
      ++v5;
      *(_QWORD *)(v7 + *(_QWORD *)(v2 + 40) - 16) = v2;
    }
    while ( v5 < *(_QWORD *)(v2 + 56) );
  }
  *(_QWORD *)(a2 + 128) = 0LL;
  *(_QWORD *)(a2 + 136) = 0LL;
  *(_DWORD *)(v2 + 36) = *(_DWORD *)(a2 + 116) | *(_DWORD *)(v2 + 36) & 3;
  *(_DWORD *)(v2 + 32) = *(_DWORD *)(a2 + 112);
  return a1;
}
