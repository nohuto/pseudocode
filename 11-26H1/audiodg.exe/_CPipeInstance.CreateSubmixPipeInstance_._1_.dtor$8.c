/*
 * XREFs of _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 344) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 344) &= ~8u;
    return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(a2 + 160));
  }
  return result;
}
