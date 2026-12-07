/*
 * XREFs of _anonymous_namespace_::FeedbackHasOutputTransform
 * Callers:
 *     _anonymous_namespace_::PointerEventIntToDigitizerContactInfo
 *     MagpTransformPointerFeedback
 * Callees:
 *     _MonitorFromPoint
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall anonymous_namespace_::FeedbackHasOutputTransform(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 *v5; // rax
  unsigned int v6; // ecx
  __int64 v7; // rdx
  _QWORD *i; // rax

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 232) )
  {
    if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      return 0;
    }
    v5 = (__int64 *)MonitorFromPoint(a2, 0, 0x12u);
    if ( !v5 )
    {
      return 0;
    }
    v6 = *(_DWORD *)(a1 + 256);
    v7 = *v5;
    if ( !v6 )
    {
      return 0;
    }
    for ( i = (_QWORD *)(a1 + 264); *i != v7; i += 3 )
    {
      if ( ++v2 >= v6 )
      {
        return 0;
      }
    }
  }
  return 1;
}
