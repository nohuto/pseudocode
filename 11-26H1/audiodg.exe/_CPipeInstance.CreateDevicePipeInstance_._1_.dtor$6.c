/*
 * XREFs of _CPipeInstance::CreateDevicePipeInstance_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::CreateDevicePipeInstance_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 400) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 400) &= ~8u;
    return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(a2 + 272));
  }
  return result;
}
