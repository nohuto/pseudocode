/*
 * XREFs of ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?IsPastDelay@CNaturalAnimation@@AEAA_NXZ
 *     ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 *     ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 */

__int64 __fastcall CNaturalAnimation::CalculateValueWorker(
        CNaturalAnimation *this,
        struct CExpressionValueStack *a2,
        struct CalculateValueResult *a3)
{
  const char *v6; // r9
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]

  *(_BYTE *)a3 = 1;
  CNaturalAnimation::SetupAnimationIfNecessary(this);
  if ( CNaturalAnimation::IsPastDelay(this) )
  {
    CNaturalAnimation::CalculateValue(this, a2, a3, v6);
  }
  else if ( *((_DWORD *)this + 89) == 1 )
  {
    v8 = *((_DWORD *)this + 72);
    v9 = *((_QWORD *)this + 35);
    v10 = v8;
    CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v9, a2, v6);
  }
  else
  {
    *((_BYTE *)a3 + 1) = 1;
  }
  *((_BYTE *)this + 532) ^= (*((_BYTE *)this + 532) ^ (*(_BYTE *)a3 << 6)) & 0x40;
  return 0LL;
}
