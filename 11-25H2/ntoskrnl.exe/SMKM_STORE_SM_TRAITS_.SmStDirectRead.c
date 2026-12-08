/*
 * XREFs of ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 * Callers:
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 * Callees:
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@K@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     __security_check_cookie
 *     KeExpandKernelStackAndCalloutInternal
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiPageToNode
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStDirectRead(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // eax
  PSLIST_ENTRY Context; // rax
  __int64 v7; // rbp
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v12; // [rsp+40h] [rbp-88h]
  __int128 v13; // [rsp+50h] [rbp-78h]
  __int128 v14; // [rsp+60h] [rbp-68h]
  _OWORD v15[3]; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  memset(v15, 0, sizeof(v15));
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v12 = 0LL;
  if ( KeGetCurrentThread()->ApcStateIndex != 1 || KeGetCurrentThread()->ApcState.Process == *(_KPROCESS **)(a1 + 7440) )
  {
    KiStackAttachProcess(*(_KPROCESS **)(a1 + 7440), 0, (__int64)v15);
    v2 = 2;
    v5 = MiPageToNode(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 48LL));
    Context = ST_STORE<SM_TRAITS>::StAcquireReadContext(a1, v5);
    v7 = (__int64)Context;
    if ( Context )
    {
      v8 = *(_OWORD *)a2;
      BugCheckParameter3[0] = a1;
      BugCheckParameter3[1] = a2;
      v13 = v8;
      *(_QWORD *)&v12 = Context;
      v14 = *(_OWORD *)(a2 + 16);
      if ( (int)KeExpandKernelStackAndCalloutInternal(
                  (void (__fastcall *)(PVOID))SMKM_STORE<SM_TRAITS>::SmStDirectReadCallout,
                  (ULONG_PTR)BugCheckParameter3,
                  0x2000uLL,
                  0,
                  0LL) < 0 )
      {
        ST_STORE<SM_TRAITS>::StReleaseReadContext(a1, v7);
        v2 = 3;
      }
      else if ( DWORD2(v12) )
      {
        v2 = 6;
      }
      else
      {
        v9 = v14;
        *(_OWORD *)a2 = v13;
        *(_OWORD *)(a2 + 16) = v9;
      }
    }
    KiUnstackDetachProcess((__int64)v15, 0);
  }
  return v2 >> 2;
}
