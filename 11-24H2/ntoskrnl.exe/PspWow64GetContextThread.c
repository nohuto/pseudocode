/*
 * XREFs of PspWow64GetContextThread
 * Callers:
 *     NtQueryInformationThread
 *     WbGetWowTrapFrame
 *     WbSetWowTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PsMultiResumeThread
 *     PspGetContextThreadInternal
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsSuspendThread
 *     PsWow64GetProcessMachine
 *     RtlCopyContext
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpReadExtendedContext
 *     RtlpWow64CtxFromAmd64
 *     RtlpWow64SanitizeContextFlags
 *     RtlpWriteExtendedContext
 *     RtlWow64GetCpuAreaEnabledFeatures
 */

__int64 __fastcall PspWow64GetContextThread(
        PETHREAD a1,
        unsigned __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  ULONG64 CpuAreaEnabledFeatures; // r14
  unsigned __int64 v28; // rax
  int ExtendedContextLength2; // ebx
  _CONTEXT *v30; // r15
  int v31; // r12d
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  void *v34; // rsp
  void *v35; // rsp
  ULONG v36; // ecx
  ULONG v37; // ebx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  void *v40; // rsp
  void *v41; // rsp
  ULONG64 v42; // rax
  int v43; // r12d
  int v44; // r14d
  __int64 P1Home_low; // rcx
  unsigned __int64 v47; // rax
  void *v48; // rsp
  __int64 v49; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v51; // eax
  int v52; // edx
  int v53; // [rsp+28h] [rbp-28h]
  int v54; // [rsp+28h] [rbp-28h]
  int v55; // [rsp+50h] [rbp+0h] BYREF
  ULONG v56; // [rsp+54h] [rbp+4h] BYREF
  ULONG ContextLength; // [rsp+58h] [rbp+8h] BYREF
  char v58; // [rsp+5Ch] [rbp+Ch]
  __int64 v59; // [rsp+60h] [rbp+10h] BYREF
  PCONTEXT_EX v60; // [rsp+68h] [rbp+18h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+70h] [rbp+20h] BYREF
  int v62; // [rsp+78h] [rbp+28h]
  int *v63; // [rsp+80h] [rbp+30h]
  ULONG_PTR BugCheckParameter1; // [rsp+88h] [rbp+38h]
  PETHREAD v65; // [rsp+90h] [rbp+40h]
  unsigned __int64 v66; // [rsp+98h] [rbp+48h]
  PCONTEXT_EX v67; // [rsp+A0h] [rbp+50h] BYREF
  _OWORD v68[2]; // [rsp+A8h] [rbp+58h] BYREF

  v58 = a4;
  v66 = a2;
  v65 = a1;
  BYTE2(v55) = 0;
  if ( a3 != 716 )
  {
    ExtendedContextLength2 = -1073741820;
    goto LABEL_30;
  }
  BugCheckParameter1 = (ULONG_PTR)a1->Process;
  if ( (unsigned __int16)PsWow64GetProcessMachine(BugCheckParameter1) != 332 )
  {
    ExtendedContextLength2 = -1073741811;
    goto LABEL_30;
  }
  v56 = 0x10000;
  CpuAreaEnabledFeatures = RtlWow64GetCpuAreaEnabledFeatures((int *)&v56);
  if ( a4 )
  {
    v28 = 0x7FFFFFFF0000LL;
    if ( a2 < 0x7FFFFFFF0000LL )
    {
      v28 = a2;
    }
    v56 = *(_DWORD *)v28;
  }
  else
  {
    v56 = *(_DWORD *)a2;
  }
  ExtendedContextLength2 = RtlpWow64SanitizeContextFlags((int *)&v56, a4);
  if ( ExtendedContextLength2 >= 0 )
  {
    ContextLength = 0;
    v60 = 0LL;
    memset(v68, 0, sizeof(v68));
    if ( a4 )
    {
      ExtendedContextLength2 = RtlGetExtendedContextLength2(v56, &ContextLength, CpuAreaEnabledFeatures);
      if ( ExtendedContextLength2 < 0 )
      {
        goto LABEL_30;
      }
      v47 = ContextLength + 15LL;
      if ( v47 <= ContextLength )
      {
        v47 = 0xFFFFFFFFFFFFFF0LL;
      }
      v48 = alloca(v47 & 0xFFFFFFFFFFFFFFF0uLL);
      v30 = (_CONTEXT *)&v55;
      memset_0(&v55, 0, ContextLength);
      ExtendedContextLength2 = RtlInitializeExtendedContext2((PCONTEXT)&v55, v56, &v60, CpuAreaEnabledFeatures);
      if ( ExtendedContextLength2 < 0 )
      {
        goto LABEL_30;
      }
      ExtendedContextLength2 = RtlpReadExtendedContext(v49, 0, v60, v56, a2, (int *)v68);
      if ( ExtendedContextLength2 < 0 )
      {
        goto LABEL_30;
      }
    }
    else
    {
      v30 = (_CONTEXT *)a2;
      v60 = (PCONTEXT_EX)(a2 + 716);
    }
    v31 = CpuAreaEnabledFeatures != 0 ? 0x40 : 0;
    ContextLength = 0;
    ExtendedContextLength2 = RtlGetExtendedContextLength2(v31 + 1074790431, &ContextLength, CpuAreaEnabledFeatures);
    if ( ExtendedContextLength2 >= 0 )
    {
      v32 = ContextLength + 15LL;
      if ( v32 <= ContextLength )
      {
        v32 = 0xFFFFFFFFFFFFFF0LL;
      }
      v33 = v32 & 0xFFFFFFFFFFFFFFF0uLL;
      v34 = alloca(v33);
      v35 = alloca(v33);
      v63 = &v55;
      ExtendedContextLength2 = RtlInitializeExtendedContext2(
                                 (PCONTEXT)&v55,
                                 v31 + 1074790431,
                                 &ContextEx,
                                 CpuAreaEnabledFeatures);
      if ( ExtendedContextLength2 >= 0 )
      {
        if ( a1 != KeGetCurrentThread() )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          if ( (int)PsSuspendThread((__int64)a1, 0LL) < 0 )
          {
            KeLeaveCriticalRegion();
          }
          else
          {
            BYTE2(v55) = 1;
          }
        }
        ExtendedContextLength2 = PspGetContextThreadInternal(a1, (__int64)&v55, 0, 1, 1);
        if ( ExtendedContextLength2 >= 0 )
        {
          v36 = 65599;
          if ( CpuAreaEnabledFeatures )
          {
            v36 = 65663;
          }
          LODWORD(ContextEx) = v36;
          ContextLength = 0;
          ExtendedContextLength2 = RtlGetExtendedContextLength2(v36, &ContextLength, CpuAreaEnabledFeatures);
          if ( ExtendedContextLength2 >= 0 )
          {
            LOBYTE(v55) = 0;
            LODWORD(v59) = 0;
            v37 = ContextLength;
            v38 = ContextLength + 15LL;
            if ( v38 <= ContextLength )
            {
              v38 = 0xFFFFFFFFFFFFFF0LL;
            }
            v39 = v38 & 0xFFFFFFFFFFFFFFF0uLL;
            v40 = alloca(v39);
            v41 = alloca(v39);
            v42 = RtlWow64GetCpuAreaEnabledFeatures((int *)&ContextEx);
            RtlInitializeExtendedContext2((PCONTEXT)&v55, (ULONG)ContextEx, &v67, v42);
            ExtendedContextLength2 = PspWow64ReadOrWriteThreadCpuArea(
                                       (_KPROCESS *)BugCheckParameter1,
                                       (__int64)a1,
                                       1,
                                       &v55,
                                       v37,
                                       v53,
                                       (int *)&v59,
                                       (bool *)&v55);
            if ( ExtendedContextLength2 >= 0 )
            {
              BYTE1(v55) = 0;
              if ( (_BYTE)v55 )
              {
                v44 = v56;
                v51 = RtlCopyContext(v30, v56, (PCONTEXT)&v55);
              }
              else
              {
                if ( (_WORD)BugCheckParameter1 != 35 )
                {
                  v43 = v59;
                  if ( (v59 & 1) == 0 )
                  {
                    ExtendedContextLength2 = RtlpWow64CtxFromAmd64(
                                               CpuAreaEnabledFeatures != 0 ? 65656 : 65592,
                                               v63,
                                               &v55);
                    if ( ExtendedContextLength2 < 0 )
                    {
                      goto LABEL_30;
                    }
                    memset_0((char *)&a24 + 4, 0, 0x60uLL);
                    LODWORD(v59) = v43 | 1;
                    BYTE1(v55) = 1;
                  }
                  v44 = v56;
                  ExtendedContextLength2 = RtlCopyContext(v30, v56, (PCONTEXT)&v55);
                  if ( ExtendedContextLength2 < 0 )
                  {
                    goto LABEL_30;
                  }
                  if ( (v44 & 0x40000000) != 0 )
                  {
                    P1Home_low = LODWORD(v30->P1Home);
                    LODWORD(v30->P1Home) &= 0x67FFFFFFu;
                    v52 = v63[12] ^ (P1Home_low ^ v63[12]) & 0x67FFFFFF;
                    LODWORD(v30->P1Home) = v52;
                    if ( (v52 & 0x18000000) == 0 )
                    {
                      LODWORD(v30->P1Home) = v52 | 0x88000000;
                    }
                  }
LABEL_27:
                  if ( !BYTE1(v55)
                    || (ExtendedContextLength2 = PspWow64ReadOrWriteThreadCpuArea(
                                                   (_KPROCESS *)BugCheckParameter1,
                                                   (__int64)a1,
                                                   0,
                                                   &v55,
                                                   ContextLength,
                                                   v54,
                                                   (int *)&v59,
                                                   0LL),
                        ExtendedContextLength2 >= 0) )
                  {
                    if ( v58 )
                    {
                      ExtendedContextLength2 = RtlpWriteExtendedContext(P1Home_low, v66 + 716, v68, v44, (__int64)v60);
                      v62 = ExtendedContextLength2;
                    }
                  }
                  goto LABEL_30;
                }
                v44 = v56;
                v51 = RtlpWow64CtxFromAmd64(v56, &v55, (int *)v30);
              }
              ExtendedContextLength2 = v51;
              if ( v51 < 0 )
              {
                goto LABEL_30;
              }
              goto LABEL_27;
            }
          }
        }
      }
    }
  }
LABEL_30:
  if ( BYTE2(v55) )
  {
    PsMultiResumeThread((__int64)a1, 0LL, 1u);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ExtendedContextLength2;
}
