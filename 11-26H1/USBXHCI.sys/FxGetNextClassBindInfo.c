/*
 * XREFs of FxGetNextClassBindInfo
 * Callers:
 *     ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z
 *     ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FxGetNextClassBindInfo(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *i; // rax
  _QWORD *v3; // rax
  _QWORD *result; // rax

  for ( i = a1 + 1; (unsigned __int64)i <= a2 && !*a1; i = v3 + 2 )
  {
    v3 = a1++;
  }
  if ( (unsigned __int64)a1 >= a2 )
  {
    return (_QWORD *)a2;
  }
  if ( (unsigned __int64)(a1 + 10) <= a2 && *(_DWORD *)a1 == 80 )
  {
    return a1;
  }
  if ( (unsigned __int64)(a1 + 15) > a2 )
  {
    return 0LL;
  }
  result = 0LL;
  if ( *(_DWORD *)a1 == 120 )
  {
    return a1;
  }
  return result;
}
