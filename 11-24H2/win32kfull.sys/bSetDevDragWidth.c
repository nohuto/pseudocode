/*
 * XREFs of bSetDevDragWidth
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall bSetDevDragWidth(__int64 a1, int a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  SPRITELOCK::SPRITELOCK((__int64)&v5, (__int64)&v4);
  *(_DWORD *)(v4 + 1256) = a2;
  SPRITELOCK::~SPRITELOCK((__int64)&v5);
  return 1LL;
}
