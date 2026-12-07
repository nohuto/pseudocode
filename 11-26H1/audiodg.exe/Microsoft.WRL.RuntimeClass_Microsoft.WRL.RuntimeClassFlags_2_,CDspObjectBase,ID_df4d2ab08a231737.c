/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspObjectBase@@UIDspAudioEndpoint@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspObjectBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspObjectBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioEndpoint>::`scalar deleting destructor'(
        CDspObjectBase *Block,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  *((_DWORD *)Block + 15) = -1073741823;
  CDspObjectBase::~CDspObjectBase(Block, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
