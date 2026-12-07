/*
 * XREFs of _lambda_4a11743527b5a1924648115723e18845_::_lambda_4a11743527b5a1924648115723e18845_
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_4a11743527b5a1924648115723e18845_::_lambda_4a11743527b5a1924648115723e18845_(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _DWORD *a4)
{
  __int128 v4; // xmm0
  __int64 result; // rax

  v4 = *a3;
  *(_DWORD *)(a1 + 24) = *a4;
  result = a1;
  *(_QWORD *)a1 = a2;
  *(_OWORD *)(a1 + 8) = v4;
  return result;
}
