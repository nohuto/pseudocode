/*
 * XREFs of ??$equal_range@X@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x180070918
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800700E0 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ??$?RK@?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x180070EA4 (--$-RK@-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::equal_range<void>(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // r10
  _QWORD *v6; // r11
  __int64 v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 *v10; // r9
  int v11; // r8d
  __int64 *v12; // rax
  _QWORD *result; // rax

  v4 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()<unsigned long>(
         a1,
         a3);
  v7 = v5[3];
  v8 = (__int64 *)v5[1];
  v9 = 2 * (v5[6] & v4);
  v10 = *(__int64 **)(v7 + 16 * (v5[6] & v4));
  if ( v10 == v8 )
  {
LABEL_8:
    v12 = (__int64 *)v5[1];
  }
  else
  {
    v11 = *a3;
    while ( *((_DWORD *)v10 + 4) != v11 )
    {
      if ( v10 == *(__int64 **)(v7 + 16 * (v5[6] & v4) + 8) )
        goto LABEL_8;
      v10 = (__int64 *)*v10;
    }
    v12 = v10;
    do
    {
      v8 = (__int64 *)*v10;
      if ( v10 == *(__int64 **)(v7 + 8 * v9 + 8) )
        break;
      v10 = (__int64 *)*v10;
    }
    while ( v11 == *((_DWORD *)v8 + 4) );
  }
  *v6 = v12;
  result = v6;
  v6[1] = v8;
  return result;
}
