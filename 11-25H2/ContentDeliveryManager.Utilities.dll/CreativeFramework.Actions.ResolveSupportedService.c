/*
 * XREFs of ?ResolveSupportedService@Actions@CreativeFramework@@YA?AW4ActionServices@12@PEBG@Z
 * Callers:
 *     ?CreateAction@TargetedContentActionStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@PEAPEAUITargetedContentActionInternal@2345@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreativeFramework::Actions::ResolveSupportedService(const WCHAR *a1)
{
  wchar_t **i; // rbx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  for ( i = &off_1800CA470; ; i += 2 )
  {
    if ( i == (wchar_t **)&aProxyFileList )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\ActionFactory.h",
        (const char *)0x80070490LL,
        bIgnoreCase);
    }
    if ( CompareStringOrdinal(*i, -1, a1, -1, 1) == 2 )
    {
      break;
    }
  }
  return *((unsigned int *)i + 2);
}
