/*
 * XREFs of ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callers:
 *     ?OnInput@CBasePTPEngine@@UEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPDiscreteButtonProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     _lambda_b1e571efbfc61821245745bd1df533a0_::operator()
 */

__int64 __fastcall CPTPEngine::ProcessInput(struct tagPOINT *this, struct PTPInput *a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  unsigned int x; // edx
  unsigned __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagPOINT *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  struct PTPInput *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a2;
  v5 = *((_DWORD *)a2 + 17);
  x = this[421].x;
  this[389].y = v5 & 0x70;
  v12[1] = (struct tagPOINT *)&v13;
  v12[0] = this;
  if ( (x & 1) == 0 )
  {
    x = this[421].x & 0xFFFFFDFF | ((unsigned __int8)lambda_b1e571efbfc61821245745bd1df533a0_::operator()(
                                                       v12,
                                                       (unsigned __int16)(x & 0x200) >> 9,
                                                       16LL,
                                                       a4) << 9);
    this[421].x = x;
  }
  if ( (x & 2) == 0 )
  {
    x = this[421].x & 0xFFFFFBFF | ((unsigned __int8)lambda_b1e571efbfc61821245745bd1df533a0_::operator()(
                                                       v12,
                                                       (unsigned __int16)(x & 0x400) >> 10,
                                                       32LL,
                                                       a4) << 10);
    this[421].x = x;
  }
  if ( (x & 4) == 0 )
  {
    this[421].x = this[421].x & 0xFFFFF7FF | ((unsigned __int8)lambda_b1e571efbfc61821245745bd1df533a0_::operator()(
                                                                 v12,
                                                                 (unsigned __int16)(x & 0x800) >> 11,
                                                                 64LL,
                                                                 a4) << 11);
  }
  CPTPEngine::ProcessInputFrame((CPTPEngine *)this, a2);
  CPTPEngine::DoTPButtonAndDragProcessing(this, a2, v8);
  CPTPEngine::DoTPDiscreteButtonProcessing(this, a2);
  CPTPEngine::DoTPGestureProcessing(this, a2);
  CPTPEngine::DoTPMouseProcessing((CPTPEngine *)this, a2);
  CPTPEngine::DoFinalProcessing((CPTPEngine *)this, a2, v9, v10);
  return 0LL;
}
