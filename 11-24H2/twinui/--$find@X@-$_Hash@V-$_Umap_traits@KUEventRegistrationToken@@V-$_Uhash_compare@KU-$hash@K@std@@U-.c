/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@1@AEBK@Z @ 0x18010014C
 * Callers:
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021FC20 (-RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021FD00 (-RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 * Callees:
 *     ??$?RK@?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x1800F5EDC (--$-RK@-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::find<void>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // r10
  _QWORD *v6; // r11
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *result; // rax

  v4 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()<unsigned long>(
         a1,
         (__int64)a3);
  v7 = v5[3];
  v8 = 2 * (v5[6] & v4);
  v9 = *(_QWORD *)(v7 + 8 * v8 + 8);
  if ( v9 == v5[1] )
  {
LABEL_6:
    v9 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(v7 + 8 * v8);
    while ( *a3 != *(_DWORD *)(v9 + 16) )
    {
      if ( v9 == v10 )
        goto LABEL_6;
      v9 = *(_QWORD *)(v9 + 8);
    }
  }
  result = v6;
  if ( !v9 )
    v9 = v5[1];
  *v6 = v9;
  return result;
}
