/*
 * XREFs of LowerBound_EventAttribsId_EventAttribsResource__PublisherManifestResource::EventAttribsLowerBound_::_2_::EventAttribsLess_ @ 0x18034EB98
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180041660 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LowerBound_EventAttribsId_EventAttribsResource__PublisherManifestResource::EventAttribsLowerBound_::_2_::EventAttribsLess_(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // r9

  while ( a3 )
  {
    v3 = a3 >> 1;
    if ( *(_DWORD *)(a2 + 8 * v3) >= *a1 )
    {
      a3 >>= 1;
    }
    else
    {
      a2 += 8LL * (unsigned int)(v3 + 1);
      a3 += -1 - v3;
    }
  }
  return a2;
}
