/*
 * XREFs of ?QueryInterface@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObjectCached<ATL::CComClassFactory>::QueryInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *i; // rbx
  __int64 v7; // r10
  _DWORD *v8; // rcx
  __int64 result; // rax
  int v10; // ebp
  __int64 v11; // rbx

  if ( !a1 )
  {
    return 2147942487LL;
  }
  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  if ( !(unsigned int)ATL::InlineIsEqualUnknown((const struct _GUID *)a2) )
  {
    for ( i = &`ATL::CComClassFactory::_GetEntries'::`2'::_entries; ; i += 3 )
    {
      v7 = i[2];
      if ( !v7 )
      {
        return 2147500034LL;
      }
      v8 = (_DWORD *)*i;
      if ( *i )
      {
        if ( *v8 != *(_DWORD *)a2
          || v8[1] != *(_DWORD *)(a2 + 4)
          || v8[2] != *(_DWORD *)(a2 + 8)
          || v8[3] != *(_DWORD *)(a2 + 12) )
        {
          continue;
        }
        v10 = 0;
      }
      else
      {
        v10 = 1;
      }
      if ( v7 == 1 )
      {
        v11 = a1 + i[1];
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        *a3 = v11;
        return 0LL;
      }
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))i[2])(a1, a2, a3, i[1]);
      if ( !(_DWORD)result || !v10 && (int)result < 0 )
      {
        return result;
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  *a3 = a1;
  return 0LL;
}
