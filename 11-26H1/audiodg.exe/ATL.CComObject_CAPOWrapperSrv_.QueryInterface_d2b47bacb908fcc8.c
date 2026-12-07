/*
 * XREFs of ?QueryInterface@?$CComObject@VCAPOWrapperSrv@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CComAggObject@VCAPOWrapperSrv@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCAPOWrapperSrv@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCAPOWrapperSrv@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCAPOWrapperSrv@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComObject<CAPOWrapperSrv>::QueryInterface(char *a1, _DWORD *a2, char **a3)
{
  GUID **i; // rdi
  GUID *v7; // r10
  GUID *v8; // rcx
  __int64 result; // rax
  int v10; // ebp
  char *v11; // rbx

  if ( !a1 )
  {
    return 2147942487LL;
  }
  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    for ( i = &`CAPOWrapperSrv::_GetEntries'::`2'::_entries; ; i += 3 )
    {
      v7 = i[2];
      if ( !v7 )
      {
        return 2147500034LL;
      }
      v8 = *i;
      if ( *i )
      {
        if ( v8->Data1 != *a2
          || *(_DWORD *)&v8->Data2 != a2[1]
          || *(_DWORD *)v8->Data4 != a2[2]
          || *(_DWORD *)&v8->Data4[4] != a2[3] )
        {
          continue;
        }
        v10 = 0;
      }
      else
      {
        v10 = 1;
      }
      if ( v7 == (GUID *)1 )
      {
        v11 = (char *)i[1] + (_QWORD)a1;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
        *a3 = v11;
        return 0LL;
      }
      result = ((__int64 (__fastcall *)(char *, _DWORD *, char **, GUID *))i[2])(a1, a2, a3, i[1]);
      if ( !(_DWORD)result || !v10 && (int)result < 0 )
      {
        return result;
      }
    }
  }
  (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
  *a3 = a1;
  return 0LL;
}
