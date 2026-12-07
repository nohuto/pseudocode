/*
 * XREFs of ?Next@NewMenuExtIterator@@QEAAXXZ
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 */

void __fastcall NewMenuExtIterator::Next(__int64 **this)
{
  char CurrentSource; // al
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx

  CurrentSource = NewMenuExtIterator::GetCurrentSource((NewMenuExtIterator *)this);
  if ( (CurrentSource & 2) == 0 )
  {
    v3 = this[1];
    v4 = -1LL;
    v5 = *v3;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)(v5 + 2 * v4) );
LABEL_4:
    *v3 = v5 + 2 * (v4 + 1);
    return;
  }
  ++(*this)[1];
  if ( (CurrentSource & 1) != 0 )
  {
    v3 = this[1];
    v4 = -1LL;
    v5 = *v3;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)(v5 + 2 * v4) );
    goto LABEL_4;
  }
}
