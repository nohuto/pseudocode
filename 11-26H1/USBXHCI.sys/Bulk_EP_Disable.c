/*
 * XREFs of Bulk_EP_Disable
 * Callers:
 *     <none>
 * Callees:
 *     Controller_IsControllerAccessible
 */

char __fastcall Bulk_EP_Disable(__int64 a1)
{
  __int64 i; // rcx
  signed __int32 v3; // ecx
  bool v4; // zf
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  for ( i = *(_QWORD *)(a1 + 40); ; i = *(_QWORD *)(a1 + 40) )
  {
    LOBYTE(v6) = Controller_IsControllerAccessible(i);
    if ( !(_BYTE)v6 )
    {
      break;
    }
    _m_prefetchw((const void *)(a1 + 108));
    v3 = *(_DWORD *)(a1 + 108);
    do
    {
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), v3, v3);
      v4 = v3 == v5;
      v3 = v5;
    }
    while ( !v4 );
    v6 = v5 - 1;
    if ( (v6 & 0xFFFFFFFD) != 0 )
    {
      if ( v3 )
      {
        LOBYTE(v6) = _InterlockedExchange((volatile __int32 *)(a1 + 108), 0);
      }
      return v6;
    }
  }
  return v6;
}
