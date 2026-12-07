/*
 * XREFs of ?SetStartTimeIfNecessary@CNaturalAnimation@@AEAAX_K@Z
 * Callers:
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ProcessSetCommonParameters@CNaturalAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_NATURALANIMATION_SETCOMMONPARAMETERS@@@Z
 *     ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CNaturalAnimation::SetStartTimeIfNecessary(CNaturalAnimation *this, __int64 a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 572);
  if ( (v2 & 2) == 0 )
  {
    *((_QWORD *)this + 48) = a2 - Time::s_luBegin.QuadPart;
    *((_BYTE *)this + 572) = v2 | 2;
  }
}
