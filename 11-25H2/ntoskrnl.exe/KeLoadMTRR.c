/*
 * XREFs of KeLoadMTRR
 * Callers:
 *     HalpPostSleepMP
 *     KiLoadMTRRTarget
 * Callees:
 *     __security_check_cookie
 *     KeDisableInterrupts
 *     KeFlushCurrentTbImmediately
 *     KiCompareVarMtrr
 *     KiLockStepExecution
 *     KiReadFixedMtrr
 *     KiRemoveSystemWorkPriorityKick
 *     KiWriteFixedMtrr
 */

__int64 __fastcall KeLoadMTRR(__int64 a1)
{
  __int64 i; // rdx
  bool v3; // r15
  __int64 v4; // rdx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned int v9; // r12d
  __int64 v10; // r9
  unsigned int v11; // r10d
  _QWORD *v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rbx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  _QWORD v20[12]; // [rsp+20h] [rbp-98h] BYREF

  if ( byte_140F11310 )
  {
    if ( !KiCompareVarMtrr() )
    {
      KeMtrrComparisonFailed = 1;
    }
    if ( qword_140F11320 )
    {
      KiReadFixedMtrr(v20);
      if ( !KeGetCurrentPrcb()->Number )
      {
        for ( i = 0LL; (unsigned int)i < 0xB; i = (unsigned int)(i + 1) )
        {
          if ( *((_QWORD *)qword_140F11320 + i) != v20[i] )
          {
            KeMtrrComparisonFailed = 1;
            break;
          }
        }
      }
    }
    v3 = KeDisableInterrupts();
    KiLockStepExecution(a1);
    v5 = __readcr0();
    v6 = v5 & 0xFFFFFFFF9FFFFFFFuLL | 0x40000000;
    __writecr0(v6);
    __wbinvd();
    v7 = __readcr4();
    if ( (v7 & 0x80) != 0 )
    {
      __writecr4(v7 & 0xFFFFFFFFFFFFFF7FuLL);
    }
    else
    {
      KeFlushCurrentTbImmediately(v6, v4);
    }
    v8 = KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL;
    __writemsr(0x2FFu, KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL);
    v9 = 0;
    if ( (_BYTE)qword_140F11308 )
    {
      v10 = 0LL;
      v11 = 513;
      do
      {
        v12 = qword_140F11318;
        v13 = 2 * v10;
        __writemsr(v11 - 1, *((_QWORD *)qword_140F11318 + v13));
        __writemsr(v11, v12[v13 + 1]);
        v10 = ++v9;
        v11 += 2;
      }
      while ( v9 < (unsigned __int64)(unsigned __int8)qword_140F11308 );
    }
    if ( qword_140F11320 )
    {
      KiWriteFixedMtrr((unsigned __int64 *)qword_140F11320);
    }
    v14 = v8 | 0x800;
    __writemsr(0x2FFu, v14);
    __wbinvd();
    KeFlushCurrentTbImmediately(767LL, HIDWORD(v14));
    __writecr0(v5);
    if ( (v7 & 0x80) != 0 )
    {
      __writecr4(v7);
    }
    KiLockStepExecution(a1);
    if ( v3 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v17 = *SchedulerAssist;
        do
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(SchedulerAssist, v17 & 0xFFDFFFFF, v17);
        }
        while ( v18 != v17 );
        if ( (v17 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return 0LL;
}
