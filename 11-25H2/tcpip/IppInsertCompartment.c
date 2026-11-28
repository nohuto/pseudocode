/*
 * XREFs of IppInsertCompartment @ 0x14017E9E4
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400C9B44 (IppFindOrCreateCompartmentByIdEx.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppInsertCompartment(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // r8

  v1 = *(_QWORD *)(a1 + 40);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
    __fastfail(0xEu);
  result = (_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(v1 + 19872) + 16LL * (*(_DWORD *)a1 & (unsigned int)(*(_DWORD *)(v1 + 19868) - 1));
  v4 = *(_QWORD *)v3;
  if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
    __fastfail(3u);
  *result = v4;
  result[1] = v3;
  *(_QWORD *)(v4 + 8) = result;
  *(_QWORD *)v3 = result;
  ++*(_DWORD *)(v1 + 19864);
  return result;
}
