/*
 * XREFs of ?GetTargetProperty@CResourceMarshaler@DirectComposition@@UEBAPEBUResPropInfo@2@I@Z
 * Callers:
 *     ?GetTargetProperty@?$CSharedResourceMarshaler@VCCaptureControllerMarshaler@DirectComposition@@$01@DirectComposition@@UEBAPEBUResPropInfo@2@I@Z
 *     ?GetTargetProperty@CGenericMarshaler@DirectComposition@@UEBAPEBUResPropInfo@2@I@Z
 *     ?SetFloatProperty@CResourceMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callees:
 *     <none>
 */

const struct DirectComposition::ResPropInfo *__fastcall DirectComposition::CResourceMarshaler::GetTargetProperty(
        DirectComposition::CResourceMarshaler *this,
        int a2)
{
  int i; // ecx
  const struct DirectComposition::ResPropInfo *result; // rax

  for ( i = *((_DWORD *)&DirectComposition::ResourceInformation::s_resourceTypeInformation + *((unsigned int *)this + 9));
        i != 176;
        i = *((_DWORD *)result + 1) )
  {
    result = (const struct DirectComposition::ResPropInfo *)((char *)&DirectComposition::ResourceInformation::s_resourcePropertyInformation
                                                           + 24 * i);
    if ( *(_DWORD *)result == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
