/*
 * XREFs of PopFxPlatformRegisterInterface
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PopFxPlatformRegisterInterface(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  signed __int64 v4; // rdx

  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    if ( *(_QWORD *)(a1 + 8) && (v4 = *(_QWORD *)(a1 + 24)) != 0 )
    {
      v3 = -1073741823;
      if ( !_InterlockedCompareExchange64(&qword_140F072D0, v4, 0LL) )
      {
        v3 = 0;
        PopFxPlatformInterface = *(_OWORD *)(a1 + 8);
        a2[1] = 0LL;
        *a2 = PoFxPlatformRequestHandler;
        ObfReferenceObjectWithTag(*(PVOID *)(a1 + 24), 'MXFP');
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741735;
  }
  return v3;
}
