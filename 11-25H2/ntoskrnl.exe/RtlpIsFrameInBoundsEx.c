/*
 * XREFs of RtlpIsFrameInBoundsEx
 * Callers:
 *     PspGetSetContextInternal
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     ObGetCurrentIrql
 */

char __fastcall RtlpIsFrameInBoundsEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 *a3, void **a4)
{
  char *CurrentStackPointer; // rax
  int v10; // ecx
  struct _KTHREAD *CurrentThread; // r15
  unsigned int v12; // ebp
  char v13; // al
  void *volatile *v14; // rcx
  _QWORD *v15; // rax
  char *v16; // rcx
  char *v17; // rdx
  void *v18; // rax
  unsigned __int64 v19; // [rsp+20h] [rbp-28h] BYREF
  char *v20; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+58h] [rbp+10h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  if ( (a2 & 7) != 0 )
  {
    return 0;
  }
  if ( a2 >= *a1 && a2 < *a3 )
  {
    return 1;
  }
  if ( *a1 < 0xFFFF800000000000uLL )
  {
    return 0;
  }
  CurrentStackPointer = KeGetCurrentStackPointer();
  KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v21, &v20, &v19);
  if ( v21 <= 9 )
  {
    v10 = 929;
    if ( _bittest(&v10, v21) )
    {
      return 0;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v12 = v21;
  if ( v21 != 1 )
  {
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
    {
      v16 = (char *)KeGetPcr()->Prcb.DpcStack + 80;
      v17 = &v16[-KeDpcStackSize];
      if ( (unsigned __int64)v17 <= a2 && a2 < (unsigned __int64)v16 )
      {
        goto LABEL_22;
      }
    }
    v12 = v21;
  }
  if ( v12 != 10 && ObGetCurrentIrql() >= 2u )
  {
    v16 = (char *)KeGetPcr()->Prcb.ExceptionStack + 80;
    v17 = &v16[-(unsigned int)KeExceptionStackSize];
    if ( a2 < (unsigned __int64)v16 && (unsigned __int64)v17 <= a2 )
    {
LABEL_22:
      *a3 = (unsigned __int64)v16;
      *a1 = (unsigned __int64)v17;
      return 1;
    }
    v12 = v21;
  }
  v13 = 0;
  v14 = a4 + 1;
  if ( !*a4 )
  {
    *a4 = CurrentThread->StackBase;
    v12 = v21;
    *v14 = CurrentThread->StackLimit;
    a4[2] = CurrentThread->KernelStack;
    a4[3] = CurrentThread->InitialStack;
    a4[4] = CurrentThread->KernelShadowStackBase;
    a4[5] = (void *)CurrentThread->KernelShadowStackLimit.AllFields;
    a4[6] = CurrentThread->KernelShadowStack;
    a4[7] = CurrentThread->KernelShadowStackInitial;
    v13 = 1;
  }
  if ( v12 == 1 || v12 == 6 || v12 == 10 )
  {
    if ( v13 )
    {
      goto LABEL_24;
    }
    v14 = a4 + 1;
  }
  v15 = a4[3];
  if ( !v15[2] )
  {
    return 0;
  }
  *(_OWORD *)a4 = *((_OWORD *)v15 + 1);
  *((_OWORD *)a4 + 1) = *((_OWORD *)v15 + 2);
  *((_OWORD *)a4 + 2) = *((_OWORD *)v15 + 3);
  *((_OWORD *)a4 + 3) = *((_OWORD *)v15 + 4);
LABEL_24:
  v18 = *a4;
  if ( (void *volatile)a2 < *v14 || a2 >= (unsigned __int64)v18 )
  {
    return 0;
  }
  *a1 = (unsigned __int64)*v14;
  *a3 = (unsigned __int64)v18;
  return 1;
}
