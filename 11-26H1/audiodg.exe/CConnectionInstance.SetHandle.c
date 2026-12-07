/*
 * XREFs of ?SetHandle@CConnectionInstance@@QEAAJ_K@Z
 * Callers:
 *     ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectionInstance::SetHandle(CConnectionInstance *this, unsigned __int64 a2)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 1) <= 0xFFFFFFFFFFFFFFFDuLL && a2 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 2147942406LL;
  }
  result = 0LL;
  *((_QWORD *)this + 1) = a2;
  return result;
}
