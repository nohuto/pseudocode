/*
 * XREFs of _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 344) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 344) &= ~2u;
    return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(a2 + 64));
  }
  return result;
}
