/*
 * XREFs of ??1?$_Temporary_owner_del@PEAEU?$default_delete@$$BY0A@E@std@@@std@@QEAA@XZ
 * Callers:
 *     ?PullNewPerFrameData@CSynchronousSuperWetInk@@AEAAXIPEA_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall std::_Temporary_owner_del<unsigned char *,std::default_delete<unsigned char [0]>>::~_Temporary_owner_del<unsigned char *,std::default_delete<unsigned char [0]>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    operator delete(*(void **)a1);
  }
}
