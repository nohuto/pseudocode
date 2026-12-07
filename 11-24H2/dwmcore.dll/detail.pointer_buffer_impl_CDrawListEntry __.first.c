/*
 * XREFs of ?first@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@QEBAPEAPEAVCDrawListEntry@@XZ
 * Callers:
 *     ?reserve_region@?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@IEAAPEAPEAVCDrawListEntry@@_K0@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::pointer_buffer_impl<CDrawListEntry *>::first(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1 & 3LL;
  if ( v1 == 1 )
  {
    return *a1 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  if ( !v1 )
  {
    return (unsigned __int64)a1;
  }
  result = v1 - 2;
  if ( result )
  {
    if ( result != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    return (unsigned __int64)a1;
  }
  return result;
}
