/*
 * XREFs of ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801135D8
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18011343C (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18011367C (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rcx

  LOBYTE(a4) = *a2;
  std::_Sort_unchecked<_GUID *,LessGuid>(*a1, a1[1], (__int64)(a1[1] - *a1) >> 4, a4);
  result = (_QWORD *)*a1;
  v6 = (_QWORD *)a1[1];
  if ( (_QWORD *)*a1 != v6 )
  {
    while ( 1 )
    {
      v7 = result;
      result += 2;
      if ( result == v6 )
        break;
      v8 = *v7 - *result;
      if ( *v7 == *result )
        v8 = v7[1] - result[1];
      if ( !v8 )
      {
        while ( 1 )
        {
          result += 2;
          if ( result == v6 )
            break;
          v9 = *v7 - *result;
          if ( *v7 == *result )
            v9 = v7[1] - result[1];
          if ( v9 )
          {
            v7 += 2;
            *(_OWORD *)v7 = *(_OWORD *)result;
          }
        }
        v6 = v7 + 2;
        break;
      }
    }
  }
  v10 = (_QWORD *)a1[1];
  if ( v6 != v10 )
  {
    result = (_QWORD *)std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
                         v10,
                         a1[1],
                         v6);
    a1[1] = result;
  }
  return result;
}
