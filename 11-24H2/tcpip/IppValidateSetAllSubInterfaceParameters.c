/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x140178918
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x140177510 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x14004E32C (IppFindSubInterfaceByLuid.c)
 *     IppIsCompartmentAccessibleByThread @ 0x140093000 (IppIsCompartmentAccessibleByThread.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 SubInterfaceByLuid; // rdi
  unsigned int *v6; // rcx
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 16 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v2, (_QWORD *)(v2 + 8));
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v6 = *(unsigned int **)(a1 + 32);
  if ( v6 )
  {
    v7 = *v6;
    if ( v7 )
    {
      if ( v7 < *(unsigned __int16 *)(v3 + 19686) || v7 > *(_DWORD *)(*(_QWORD *)(SubInterfaceByLuid + 40) + 8LL) )
      {
        v8 = -1073741811;
LABEL_12:
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return v8;
      }
    }
  }
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**(unsigned int ***)(SubInterfaceByLuid + 8), 0LL, 1u) )
  {
    v8 = -1073741275;
    goto LABEL_12;
  }
  *(_QWORD *)(a1 + 56) = SubInterfaceByLuid;
  return 0LL;
}
