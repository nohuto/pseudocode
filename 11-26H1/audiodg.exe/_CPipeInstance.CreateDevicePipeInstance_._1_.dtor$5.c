/*
 * XREFs of _CPipeInstance::CreateDevicePipeInstance_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::CreateDevicePipeInstance_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 400) & 4;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 400) &= ~4u;
    return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(a2 + 184));
  }
  return result;
}
