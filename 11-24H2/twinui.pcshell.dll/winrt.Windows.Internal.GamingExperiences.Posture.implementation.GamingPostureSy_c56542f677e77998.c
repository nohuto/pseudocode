/*
 * XREFs of ?CorrelationId@GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUguid@7@XZ
 * Callers:
 *     ?get_CorrelationId@?$produce@UGamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureSystemDialog@34567@@impl@winrt@@UEAAHPEAUguid@3@@Z
 * Callees:
 *     <none>
 */

_OWORD *__fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::CorrelationId(
        __int64 a1,
        _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *(_OWORD *)(a1 + 32);
  return result;
}
