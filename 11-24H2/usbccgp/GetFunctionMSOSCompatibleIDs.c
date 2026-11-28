/*
 * XREFs of GetFunctionMSOSCompatibleIDs @ 0x14002CE5C
 * Callers:
 *     PrependMSOSCompatibleIDs @ 0x1400230F0 (PrependMSOSCompatibleIDs.c)
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 * Callees:
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CEDC (GetFunctionMsOs20CompatibleIDs.c)
 */

char __fastcall GetFunctionMSOSCompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax
  unsigned int v4; // r9d
  __int64 v5; // r10
  char result; // al

  v3 = *(_QWORD *)(a1 + 232);
  v4 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  v5 = *(_QWORD *)(v3 + 1120);
  if ( *(_QWORD *)(v3 + 1128) )
    return GetFunctionMsOs20CompatibleIDs();
  if ( v5 )
  {
    while ( v4 < *(unsigned __int8 *)(v5 + 8) )
    {
      if ( *(unsigned __int8 *)(v5 + 24LL * v4 + 16) == *(_DWORD *)(a1 + 8) )
      {
        result = 1;
        *a2 = v5 + 18 + 24LL * v4;
        *a3 = v5 + 26 + 24LL * v4;
        return result;
      }
      ++v4;
    }
  }
  return 0;
}
