/*
 * XREFs of _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::CreateStreamPipeInstance_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 72) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 72) &= ~8u;
    return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(a2 + 352));
  }
  return result;
}
