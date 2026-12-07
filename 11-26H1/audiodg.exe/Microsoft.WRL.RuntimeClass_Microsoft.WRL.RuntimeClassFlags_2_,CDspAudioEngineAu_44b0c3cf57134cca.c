/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspAudioEngineAudioEndpoint@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspObjectBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspObjectBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspAudioEngineAudioEndpoint>::`scalar deleting destructor'(
        CDspObjectBase *Block,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  *((_DWORD *)Block + 17) = -1073741823;
  *(_QWORD *)Block = &CDspAudioEngineAudioEndpoint::`vftable';
  v4 = a2;
  CDspObjectBase::~CDspObjectBase(Block, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
