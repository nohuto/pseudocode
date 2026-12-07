/*
 * XREFs of ??_GToken@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Token@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall TokenManager<CAudioPumpDspResourceManager>::Token::`scalar deleting destructor'(
        void *Block,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  TokenManager<CAudioPumpDspResourceManager>::Token::~Token((__int64)Block, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
