/*
 * XREFs of ??$?RV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@QEBAXPEAV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@Z @ 0x1801F193C
 * Callers:
 *     ??4?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F190C (--4-$unique_ptr@$$BY0A@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearch.c)
 *     ?reset@?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x1801F9E98 (-reset@-$unique_ptr@$$BY0A@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSe.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>::operator()<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx

  if ( a2 )
  {
    v2 = a2 - 8;
    `eh vector destructor iterator'(
      a2,
      0x40uLL,
      *((_QWORD *)a2 - 1),
      (void (*)(void *))fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::~key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>);
    operator delete(v2, (const struct std::nothrow_t *)((*(_QWORD *)v2 << 6) + 8LL));
  }
}
