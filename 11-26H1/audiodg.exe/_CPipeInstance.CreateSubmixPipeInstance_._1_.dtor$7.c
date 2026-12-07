/*
 * XREFs of _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 344) & 4;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 344) &= ~4u;
    return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(a2 + 136));
  }
  return result;
}
