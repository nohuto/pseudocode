/*
 * XREFs of EnsurePointerDeviceHasMonitor
 * Callers:
 *     _GetPointerDeviceRects
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall EnsurePointerDeviceHasMonitor(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  if ( !*(_DWORD *)(v1 + 1360) )
  {
    return 1;
  }
  if ( *(_QWORD *)(v1 + 1368) )
  {
LABEL_7:
    if ( *(_DWORD *)(v1 + 1360) && !*(_QWORD *)(v1 + 1368) )
    {
      return v2;
    }
    return 1;
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    RIMFindMonitorForDigitizer(v1, a1, 1LL, 0LL);
    goto LABEL_7;
  }
  return 0LL;
}
