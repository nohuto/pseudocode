/*
 * XREFs of ??_GCLogicalSurfaceHandleMap@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?RemoveElement@?$CGenericTableMap@PEAXULSEENTRY@CLogicalSurfaceHandleMap@@@@QEAAXPEAULSEENTRY@CLogicalSurfaceHandleMap@@@Z
 */

CLogicalSurfaceHandleMap *__fastcall CLogicalSurfaceHandleMap::`scalar deleting destructor'(
        CLogicalSurfaceHandleMap *this,
        char a2)
{
  _RTL_GENERIC_TABLE *i; // rdi
  __int64 *v5; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CLogicalSurfaceHandleMap::`vftable';
  for ( i = (_RTL_GENERIC_TABLE *)((char *)this + 8);
        ;
        CGenericTableMap<void *,CLogicalSurfaceHandleMap::LSEENTRY>::RemoveElement(i, v5) )
  {
    RestartKey = 0LL;
    v5 = (__int64 *)RtlEnumerateGenericTableWithoutSplaying(i, &RestartKey);
    if ( !v5 )
    {
      break;
    }
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
