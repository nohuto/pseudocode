/*
 * XREFs of MagGetInputScaleForPoint
 * Callers:
 *     MagpTransformPointerFeedback
 * Callees:
 *     __security_check_cookie
 *     _lambda_ce1ff77a097c5faad2788880f52fd18a_::operator()
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     PtInRect
 */

_QWORD *__fastcall MagGetInputScaleForPoint(_QWORD *a1, __int64 a2, POINT a3)
{
  unsigned int i; // edi
  __int64 v6; // r8
  const RECT *v7; // r8
  __int64 v8; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  POINT pt; // [rsp+60h] [rbp+18h] BYREF

  pt = a3;
  v10[1] = a1;
  *a1 = 0x3FF0000000000000LL;
  a1[1] = 0x3FF0000000000000LL;
  v10[0] = &pt;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( i = 0; i < *(_DWORD *)(a2 + 1808); ++i )
    {
      if ( PtInRect((const RECT *)(56LL * i + a2 + 1840), pt) )
      {
        lambda_ce1ff77a097c5faad2788880f52fd18a_::operator()((__int64)v10, v6 + a2 + 1824);
      }
    }
  }
  v7 = *(const RECT **)(a2 + 224);
  if ( v7 && PtInRect(v7 + 1, pt) )
  {
    lambda_ce1ff77a097c5faad2788880f52fd18a_::operator()((__int64)v10, v8);
  }
  return a1;
}
