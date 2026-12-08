/*
 * XREFs of KiGetNextClockOwner
 * Callers:
 *     KeResumeClockTimerFromIdle
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetRightGroupAffinity
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     KiHeteroReduceToMaximallyPreferredByClass
 *     KiInitializeSystemSubNodeEnumerationContext
 */

__int64 __fastcall KiGetNextClockOwner(struct _KPRCB *a1)
{
  unsigned int Number; // ebx
  unsigned int FirstSetRightGroupAffinity; // esi
  int v5; // r15d
  __int64 Group; // rdi
  unsigned __int64 Mask; // rbx
  __int64 v8; // rbx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rcx
  __int64 v10; // rbx
  __int16 v11; // [rsp+30h] [rbp-99h] BYREF
  _KSCHEDULER_SUBNODE *v12; // [rsp+38h] [rbp-91h] BYREF
  _GROUP_AFFINITY v13; // [rsp+40h] [rbp-89h] BYREF
  int v14; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v15; // [rsp+54h] [rbp-75h] BYREF
  _OWORD v16[2]; // [rsp+58h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+80h] [rbp-49h] BYREF
  int *v18; // [rsp+A0h] [rbp-29h]
  int v19; // [rsp+A8h] [rbp-21h]
  int v20; // [rsp+ACh] [rbp-1Dh]
  unsigned int *v21; // [rsp+B0h] [rbp-19h]
  int v22; // [rsp+B8h] [rbp-11h]
  int v23; // [rsp+BCh] [rbp-Dh]
  _KSCHEDULER_SUBNODE **v24; // [rsp+C0h] [rbp-9h]
  int v25; // [rsp+C8h] [rbp-1h]
  int v26; // [rsp+CCh] [rbp+3h]
  __int16 *v27; // [rsp+D0h] [rbp+7h]
  int v28; // [rsp+D8h] [rbp+Fh]
  int v29; // [rsp+DCh] [rbp+13h]
  _GROUP_AFFINITY *v30; // [rsp+E0h] [rbp+17h]
  int v31; // [rsp+E8h] [rbp+1Fh]
  int v32; // [rsp+ECh] [rbp+23h]

  v12 = 0LL;
  Number = a1->Number;
  memset(v16, 0, sizeof(v16));
  if ( !KiClockTimerPerCpu )
  {
    return Number;
  }
  FirstSetRightGroupAffinity = -1;
  v13 = 0LL;
  v5 = 0;
  if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)KiIntSteerMask, Number) )
  {
    LOWORD(Group) = v13.Group;
    FirstSetRightGroupAffinity = Number;
    Mask = v13.Mask;
LABEL_18:
    if ( FirstSetRightGroupAffinity != -1 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    Group = a1->Group;
    v5 = 1;
    v13.Group = a1->Group;
    if ( (unsigned __int16)Group >= LOWORD(KiIntSteerMask[0]) )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = KiIntSteerMask[Group + 1];
    }
    SchedulerSubNode = a1->SchedulerSubNode;
    Mask = SchedulerSubNode->Affinity.Mask & v8;
    if ( Mask )
    {
      v13.Mask = KiHeteroReduceToMaximallyPreferredByClass((__int64)SchedulerSubNode, Mask, 4, 0);
      Mask = v13.Mask;
      FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(&v13);
      if ( FirstSetRightGroupAffinity != -1 )
      {
        goto LABEL_20;
      }
    }
    KiInitializeSystemSubNodeEnumerationContext((__int64)v16, a1->SchedulerSubNode->Affinity.Reserved[0]);
    if ( !(unsigned int)KiEnumerateNextSchedulerSubNodeInSystem((unsigned __int16 *)v16, &v12) )
    {
      while ( 1 )
      {
        if ( v12 != a1->SchedulerSubNode )
        {
          ++v5;
          v13.Group = v12->Affinity.Group;
          LOWORD(Group) = v13.Group;
          v10 = v13.Group >= LOWORD(KiIntSteerMask[0]) ? 0LL : KiIntSteerMask[v13.Group + 1];
          Mask = v12->Affinity.Mask & v10;
          if ( Mask )
          {
            v13.Mask = KiHeteroReduceToMaximallyPreferredByClass((__int64)v12, Mask, 4, 0);
            Mask = v13.Mask;
            FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(&v13);
            if ( FirstSetRightGroupAffinity != -1 )
            {
              goto LABEL_20;
            }
          }
        }
        if ( (unsigned int)KiEnumerateNextSchedulerSubNodeInSystem((unsigned __int16 *)v16, &v12) )
        {
          goto LABEL_18;
        }
      }
    }
  }
  FirstSetRightGroupAffinity = a1->Number;
LABEL_20:
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v14 = KiClockTimerOwner;
    v18 = &v14;
    v21 = &v15;
    v24 = &v12;
    v27 = &v11;
    v30 = &v13;
    v19 = 4;
    v22 = 4;
    v25 = 4;
    v15 = FirstSetRightGroupAffinity;
    LODWORD(v12) = v5;
    v11 = Group;
    v28 = 2;
    v13.Mask = Mask;
    v31 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E070A0, (unsigned __int8 *)&byte_14004820F, 0LL, 0LL, 7u, &v17);
  }
  return FirstSetRightGroupAffinity;
}
