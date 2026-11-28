/*
 * XREFs of ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x180197660
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180041660 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x180120F48 (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventAttribsResource(
        PublisherManifestResource *this,
        const struct EventAttribsResource *a2,
        struct EventAttribsResourceData *a3)
{
  _QWORD *v5; // rsi

  if ( (*(_BYTE *)a2 & 0xF0) != 0x10 )
    return 13LL;
  v5 = (_QWORD *)((char *)this + 120);
  if ( !ResourceHolder::ValidateWstr((PublisherManifestResource *)((char *)this + 120), *((_DWORD *)a2 + 1)) )
    return 13LL;
  *(_DWORD *)a3 = *(_DWORD *)a2;
  *((_QWORD *)a3 + 1) = *v5 + *((unsigned int *)a2 + 1);
  return 0LL;
}
