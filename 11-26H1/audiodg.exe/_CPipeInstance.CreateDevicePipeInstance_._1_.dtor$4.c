/*
 * XREFs of _CPipeInstance::CreateDevicePipeInstance_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::CreateDevicePipeInstance_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 400) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 400) &= ~2u;
    return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(a2 + 280));
  }
  return result;
}
