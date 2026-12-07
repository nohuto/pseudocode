/*
 * XREFs of sub_14090A808
 * Callers:
 *     sub_14090B720
 * Callees:
 *     KeLeaveGuardedRegion
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     SddlpFree
 *     sub_14090A520
 *     sub_14090A720
 *     sub_14090BA9C
 *     WbSetWowTrapFrame
 */

__int64 __fastcall sub_14090A808(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 *v4; // rbx
  int ContextThreadInternal; // edi
  __int64 *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  _KPROCESS *Process; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v11; // eax
  _DWORD *v12; // r15
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v16; // rdx
  __int16 v17; // ax
  void **v18; // rbx
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 *v21; // [rsp+88h] [rbp+38h] BYREF

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v3 = sub_14090BA9C(a1, a2, &v21);
  v4 = v21;
  ContextThreadInternal = v3;
  if ( v3 < 0 )
  {
    goto LABEL_11;
  }
  v6 = v21 + 2;
  v7 = *((_DWORD *)v21 + 4);
  if ( !v7 )
  {
    ContextThreadInternal = -1073741811;
    goto LABEL_11;
  }
  v8 = v21[3] + 32LL * (unsigned int)(v7 - 1);
  *((_QWORD *)&v19 + 1) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)&v19 = *(_QWORD *)(v8 + 16);
  LODWORD(v20) = *(_DWORD *)(v8 + 24);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !Process[1].ReadyTime || (v17 = WORD2(Process[3].PerProcessorCycleTimes), v17 != 332) && v17 != 452 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    *((_DWORD *)v21 + 24) = 1048577;
    v4 = v21;
    ContextThreadInternal = PspGetContextThreadInternal((__int64)KeGetCurrentThread(), (__int64)(v21 + 6), 0, 1, 1);
    if ( ContextThreadInternal >= 0 )
    {
      v4[37] = *((_QWORD *)&v19 + 1);
      v4[25] = v19;
      *((_DWORD *)v4 + 29) = v20;
      v11 = PspSetContextThreadInternal(KeGetCurrentThread(), (_CONTEXT *)(v4 + 6), 0, 1, 3);
      v4 = v21;
      ContextThreadInternal = v11;
    }
    KeLeaveGuardedRegion();
LABEL_7:
    if ( ContextThreadInternal < 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_8;
  }
  v4 = v21;
  ContextThreadInternal = WbSetWowTrapFrame((__int64)v21, (__int64)&v19);
  if ( ContextThreadInternal < 0 )
  {
    goto LABEL_7;
  }
LABEL_8:
  ContextThreadInternal = 0;
  if ( *(_DWORD *)v6 )
  {
    v12 = v4 + 2;
    v13 = v4[3] + 32LL * (unsigned int)(*(_DWORD *)v6 - 1);
    v14 = *(_QWORD *)v13;
    if ( *(_QWORD *)v13 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 80), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v16 = *(_QWORD *)(v14 + 40);
        if ( v16 )
        {
          sub_14090A720(a1, v16);
          *(_QWORD *)(v14 + 40) = 0LL;
          *(_QWORD *)(v14 + 24) = 0LL;
          *(_QWORD *)(v14 + 32) = 0LL;
          *(_DWORD *)(v14 + 72) = 0;
        }
        SddlpFree((void *)v14);
      }
      v4 = v21;
    }
    *(_OWORD *)v13 = 0LL;
    *(_OWORD *)(v13 + 16) = 0LL;
    --*v12;
  }
  else
  {
    ContextThreadInternal = -1073741811;
  }
LABEL_11:
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v18 = (void **)v21;
      if ( (int)sub_14090A520(a1, (__int64)v21, -1) >= 0 )
      {
        SddlpFree(v18[3]);
        SddlpFree(v18);
      }
    }
  }
  return (unsigned int)ContextThreadInternal;
}
