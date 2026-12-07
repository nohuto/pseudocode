/*
 * XREFs of EtwpTraceLastBranchRecord
 * Callers:
 *     EtwpLogContextSwapEvent
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLogKernelEvent
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpTraceLastBranchRecord(int *a1, _QWORD *a2, struct _KTHREAD *a3, int a4)
{
  struct _KTHREAD *v6; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *CurrentPrcb; // rax
  char *CurrentStackPointer; // rax
  int v11; // ecx
  char v12; // r14
  __int64 v13; // rbx
  PSLIST_ENTRY v14; // rax
  _SLIST_ENTRY *v15; // r15
  __int64 v16; // rax
  void *v17; // rsp
  __int64 v18; // rax
  int v19; // ecx
  int v20; // r8d
  __int64 v21; // rdx
  __int16 v23; // [rsp+20h] [rbp-10h]
  unsigned int v24; // [rsp+28h] [rbp-8h]
  int v25; // [rsp+30h] [rbp+0h] BYREF
  unsigned int v26; // [rsp+34h] [rbp+4h] BYREF
  char *v27; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int64 v28; // [rsp+40h] [rbp+10h] BYREF
  __int128 v29; // [rsp+48h] [rbp+18h] BYREF
  __int128 v30; // [rsp+58h] [rbp+28h]
  __int128 v31; // [rsp+68h] [rbp+38h]
  _QWORD v32[3]; // [rsp+78h] [rbp+48h] BYREF
  int v33; // [rsp+90h] [rbp+60h]
  int v34; // [rsp+94h] [rbp+64h]

  v25 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v6 = a3;
  v31 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v26 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->IdleThread != CurrentThread && (a4 & 0x1800) != 0 )
  {
    if ( !a3 )
    {
      v6 = CurrentThread;
    }
    CurrentStackPointer = KeGetCurrentStackPointer();
    LOBYTE(CurrentPrcb) = KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v26, &v27, &v28);
    if ( (_BYTE)CurrentPrcb )
    {
      LOBYTE(CurrentPrcb) = v26;
      if ( v26 > 9 || (v11 = 929, !_bittest(&v11, v26)) )
      {
        v12 = 0;
        v13 = (unsigned int)(24 * EtwpLastBranchStackSize);
        v14 = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
        if ( !v14 || (v15 = v14 + 1, v14 == (PSLIST_ENTRY)-16LL) )
        {
          CurrentPrcb = (struct _KPRCB *)(KeGetCurrentStackPointer() - v27);
          if ( (unsigned __int64)CurrentPrcb <= v13 + 3632 )
          {
            return (char)CurrentPrcb;
          }
          v16 = v13 + 15;
          if ( v13 + 15 <= (unsigned __int64)(unsigned int)v13 )
          {
            v16 = 0xFFFFFFFFFFFFFF0LL;
          }
          v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
          v12 = 1;
          v15 = (_SLIST_ENTRY *)&v25;
        }
        LODWORD(CurrentPrcb) = guard_dispatch_icall_no_overrides((unsigned int)v13, v15, &v25);
        if ( (int)CurrentPrcb >= 0 && v25 )
        {
          DWORD2(v29) = v6[1].CycleTime;
          HIDWORD(v29) = v6[1].CurrentRunTime;
          *(_QWORD *)&v29 = *a2;
          v18 = *((_QWORD *)a1 + 134);
          v24 = a4 & 0xFFFFE600 | 2;
          v23 = 3104;
          v19 = *(_DWORD *)(v18 + 4);
          v20 = *a1;
          v21 = *((_QWORD *)a1 + 170);
          v32[0] = &v29;
          LODWORD(v30) = v19;
          v33 = v25;
          v32[1] = 24LL;
          v32[2] = v15;
          v34 = 0;
          LOBYTE(CurrentPrcb) = EtwpLogKernelEvent((unsigned int)v32, v21, v20, 2, 3104, v24);
        }
        if ( !v12 )
        {
          LOBYTE(CurrentPrcb) = (unsigned __int8)RtlpInterlockedPushEntrySList(&EtwpLastBranchLookAsideList, v15 - 1);
        }
      }
    }
  }
  return (char)CurrentPrcb;
}
