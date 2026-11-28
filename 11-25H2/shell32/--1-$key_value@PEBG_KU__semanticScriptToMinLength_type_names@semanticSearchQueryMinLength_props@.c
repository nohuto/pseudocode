/*
 * XREFs of ??1?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAA@XZ @ 0x1801EDA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::~key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>(
        _QWORD *a1)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax

  if ( !*((_BYTE *)a1 + 24) )
  {
    v2 = (void *)a1[2];
    if ( v2 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
    }
  }
  a1[2] = 0LL;
}
