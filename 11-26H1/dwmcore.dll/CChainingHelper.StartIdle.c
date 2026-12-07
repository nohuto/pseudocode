/*
 * XREFs of ?StartIdle@CChainingHelper@@QEAAXPEBVCInteractionTrackerBase@@PEBVCManipulation@@@Z
 * Callers:
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 * Callees:
 *     ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 *     _CChainingHelper::StartIdle_::_2_::_lambda_1_::operator()
 */

void __fastcall CChainingHelper::StartIdle(
        __int64 **this,
        const struct CInteractionTrackerBase *a2,
        const struct CManipulation *a3)
{
  signed int v4; // ebx
  __int64 **v5[5]; // [rsp+20h] [rbp-28h] BYREF
  const struct CInteractionTrackerBase *v6; // [rsp+58h] [rbp+10h] BYREF
  const struct CManipulation *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v5[1] = this;
  v5[0] = (__int64 **)&v6;
  v4 = 0;
  v5[2] = (__int64 **)&v7;
  do
  {
    CChainingHelper::StartIdle_::_2_::_lambda_1_::operator()(v5, v4++);
  }
  while ( v4 < 3 );
  CChainingHelper::UpdateConfigurationIfDirty((CChainingHelper *)this);
}
