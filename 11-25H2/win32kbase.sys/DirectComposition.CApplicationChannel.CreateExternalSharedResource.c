/*
 * XREFs of ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 *     ?RegisterExternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@IIW4RegistrationReason@12@@Z
 *     CreateSharedResourceObject
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreateExternalSharedResource(
        DirectComposition::CConnection **this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 result; // rax
  struct DirectComposition::CResourceMarshaler *v7; // [rsp+30h] [rbp-28h] BYREF
  struct DirectComposition::ResourceObject *v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  if ( a3 != 180 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(a3, 180) )
  {
    return 3221225485LL;
  }
  result = CreateSharedResourceObject(a3, (__int64)&v8);
  if ( (int)result >= 0 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)v8 + 15, 1, 0);
    result = DirectComposition::CApplicationChannel::OpenInternalSharedWriteResource(this, a3, v8, &v7);
    if ( (int)result >= 0 )
    {
      return DirectComposition::CApplicationChannel::RegisterExternalResource(
               (__int64)this,
               (unsigned int *)v7,
               a2,
               a3,
               1);
    }
  }
  return result;
}
