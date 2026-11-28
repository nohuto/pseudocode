/*
 * XREFs of ?_ComputeSCurveAnimation@CAnimateWindowSizeWorker@@AEAANNNN@Z @ 0x18043DA00
 * Callers:
 *     ?_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z @ 0x18043D918 (-_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     pow @ 0x1802340B8 (pow.c)
 */

double __fastcall CAnimateWindowSizeWorker::_ComputeSCurveAnimation(
        CAnimateWindowSizeWorker *this,
        double a2,
        double a3,
        double a4)
{
  double v4; // xmm1_8

  if ( a2 >= 0.5 )
    v4 = 1.0 - (pow(10.0, 1.0 - a2 + 1.0 - a2) - 1.0) / 9.0 * 0.5;
  else
    v4 = (pow(10.0, a2 + a2) - 1.0) / 9.0 * 0.5;
  return (1.0 - v4) * a3 + v4 * a4;
}
