/*
 * XREFs of ?RmpPowerBoostArmTimedBoostTimer@@YAX_KPEAU_RM_POWERBOOST_CONTEXT@@@Z
 * Callers:
 *     ?RmpPowerBoostStartTimedBoost@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 *     ?RmpPowerBoostTimedBoostCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpPowerBoostArmTimedBoostTimer(unsigned __int64 a1, struct _RM_POWERBOOST_CONTEXT *a2)
{
  int v2; // r8d
  __int64 v3; // rax
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)a2 + 16);
  if ( a1 >= *((_QWORD *)a2 + 6) )
  {
    *((_DWORD *)a2 + 16) = v2 & 0xFFFFFFF7;
  }
  else
  {
    v3 = (unsigned int)(*((_DWORD *)a2 + 12) - a1);
    *((_DWORD *)a2 + 16) = v2 | 8;
    DueTime.QuadPart = -10000 * v3;
    TpSetTimer(*((PTP_TIMER *)a2 + 7), &DueTime, 0, 0);
  }
}
