/*
 * XREFs of ?get_IsSetByGroupPolicy@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::get_IsSetByGroupPolicy(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 1;
  CDPIsEnabled((__int64)&v4);
  *a2 = v4 == 0;
  return 0LL;
}
