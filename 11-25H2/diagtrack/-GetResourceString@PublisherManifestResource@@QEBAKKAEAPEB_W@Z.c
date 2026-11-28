/*
 * XREFs of ?GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z @ 0x180042594
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180041660 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestResource::GetResourceString(
        PublisherManifestResource *this,
        unsigned int a2,
        const wchar_t **a3)
{
  unsigned int v3; // r10d
  unsigned int *v4; // rdx

  if ( !a2 )
  {
    *a3 = 0LL;
    return 0LL;
  }
  v3 = *((_DWORD *)this + 34) - *((_DWORD *)this + 30);
  if ( a2 >= v3 && a2 + 4 >= a2 && a2 + 4 <= v3 + *(_DWORD *)(*((_QWORD *)this + 17) + 4LL) )
  {
    v4 = (unsigned int *)(*((_QWORD *)this + 15) + a2);
    if ( *v4 > 6
      && (__int64)v4 + *v4 - *((_QWORD *)this + 15) < *((unsigned int *)this + 36)
      && !*((_WORD *)v4 + (((unsigned __int64)*v4 - 4) >> 1) + 1) )
    {
      *a3 = (const wchar_t *)(v4 + 1);
      return 0LL;
    }
  }
  return 13LL;
}
