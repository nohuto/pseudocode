/*
 * XREFs of PopRecalculateCBTriggerLevels
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquirePolicyLock
 *     PopBatteryCheckTrigger
 *     PopDiagTraceBatteryTriggerFlags
 *     PopReleasePolicyLock
 */

void __fastcall PopRecalculateCBTriggerLevels(unsigned int a1)
{
  __int64 v1; // rax
  unsigned int v2; // ecx
  _BYTE *v3; // r10
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // r8
  ULONG v7; // edx
  int v8; // eax
  char *v9; // rdx
  __int64 v10; // rbx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1;
  PopAcquirePolicyLock();
  v11 = 0;
  v1 = 0LL;
  v2 = 0;
  do
  {
    v3 = PopPolicy;
    v4 = v1 + 4;
    v5 = 3 * v4;
    v6 = 32LL * v2;
    v7 = *((_DWORD *)PopPolicy + 6 * v4 + 1);
    if ( v7 != *(ULONG *)((char *)&PopCB + v6 + 384)
      || *((_BYTE *)PopPolicy + 24 * v4) != ((*(ULONG *)((char *)&PopCB + v6 + 364) & 0x80) != 0) )
    {
      *(ULONG *)((char *)&PopCB + v6 + 384) = v7;
      v8 = *(ULONG *)((char *)&PopCB + v6 + 364);
      v9 = (char *)&PopCB + v6 + 360;
      if ( v3[8 * v5] )
      {
        *(ULONG *)((char *)&PopCB + v6 + 364) = v8 | 0x80;
        PopDiagTraceBatteryTriggerFlags(&v11, (__int64)v9);
        v10 = 32LL * v11;
        if ( !PopBatteryCheckTrigger((__int64)&PopCB + v10 + 360) )
        {
          goto LABEL_9;
        }
        *(ULONG *)((char *)&PopCB + v10 + 364) |= 2u;
        v9 = (char *)&PopCB + v10 + 360;
      }
      else
      {
        *(ULONG *)((char *)&PopCB + v6 + 364) = v8 & 0xFFFFFF7F;
      }
      PopDiagTraceBatteryTriggerFlags(&v11, (__int64)v9);
    }
LABEL_9:
    v1 = v11 + 1;
    v11 = v1;
    v2 = v1;
  }
  while ( (unsigned int)v1 < 4 );
  PopReleasePolicyLock();
}
