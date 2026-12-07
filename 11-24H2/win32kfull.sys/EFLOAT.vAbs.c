/*
 * XREFs of ?vAbs@EFLOAT@@QEAAXXZ
 * Callers:
 *     ?bCalcLayoutUnits@RFONTOBJ@@QEAAHAEAVUDCOBJ@@@Z
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?GrepGetTextExtentW@@YAHAEAVUDCOBJ@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     <none>
 */

void __fastcall EFLOAT::vAbs(EFLOAT *this)
{
  if ( *(float *)this < 0.0 )
  {
    *(_DWORD *)this ^= _xmm;
  }
}
