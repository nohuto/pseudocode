/*
 * XREFs of Return
 * Callers:
 *     <none>
 * Callees:
 *     DupObjData
 */

__int64 __fastcall Return(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = DupObjData(*(HANDLE *)(a1 + 320), *(_QWORD *)(a2 + 88), *(_QWORD *)(a2 + 80));
  if ( !(_DWORD)result )
  {
    return 32770LL;
  }
  return result;
}
