/*
 * XREFs of PspGetContextThreadInternal
 * Callers:
 *     NtCreateUserProcess
 *     NtGetContextThread
 *     PsGetContextThread
 *     PsGetUserContextThread
 *     PspInitializeThunkContext
 *     PspPicoGetContextThreadEx
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     sub_14090A808
 *     sub_14090AA70
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInsertQueueApc
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     PspGetSetContextSpecialApc
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 *     RtlpWriteExtendedContext
 */

int __fastcall PspGetContextThreadInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  struct _KTHREAD *CurrentThread; // rdi
  int result; // eax
  PCONTEXT_EX v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // zf
  ULONG v17; // r12d
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  void *v20; // rsp
  void *v21; // rsp
  __int64 v22; // rcx
  __int64 v23; // rax
  ULONG ContextFlags; // [rsp+40h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+44h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  _BYTE v27[64]; // [rsp+50h] [rbp+10h] BYREF
  __int64 v28; // [rsp+90h] [rbp+50h] BYREF
  __int64 v29; // [rsp+98h] [rbp+58h] BYREF
  char v30; // [rsp+A8h] [rbp+68h]
  _BYTE v31[3]; // [rsp+A9h] [rbp+69h] BYREF
  int v32; // [rsp+ACh] [rbp+6Ch]
  _KEVENT Event; // [rsp+B0h] [rbp+70h] BYREF
  ULONG *p_ContextFlags; // [rsp+C8h] [rbp+88h]
  _OWORD v35[2]; // [rsp+1D0h] [rbp+190h] BYREF

  ContextEx = 0LL;
  memset_0(v27, 0, 0x58uLL);
  memset_0(v31, 0, 0x127uLL);
  ContextLength = 0;
  memset(v35, 0, sizeof(v35));
  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    v23 = a2 + 48;
    if ( (unsigned __int64)(a2 + 48) >= 0x7FFFFFFF0000LL )
    {
      v23 = 0x7FFFFFFF0000LL;
    }
    ContextFlags = *(_DWORD *)v23;
  }
  else
  {
    ContextFlags = *(_DWORD *)(a2 + 48);
  }
  result = RtlpSanitizeContextFlags(&ContextFlags, a3);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      v17 = ContextFlags;
      result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
      if ( result < 0 )
      {
        return result;
      }
      v18 = ContextLength + 15LL;
      if ( v18 <= ContextLength )
      {
        v18 = 0xFFFFFFFFFFFFFF0LL;
      }
      v19 = v18 & 0xFFFFFFFFFFFFFFF0uLL;
      v20 = alloca(v19);
      v21 = alloca(v19);
      p_ContextFlags = &ContextFlags;
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, v17, &ContextEx);
      if ( result < 0 )
      {
        return result;
      }
      v11 = ContextEx;
      p_ContextFlags = (ULONG *)&ContextEx[-39].XState;
      result = RtlpReadExtendedContext(v22, 0, (__int64)ContextEx, v17, a2, (int *)v35);
      if ( result < 0 )
      {
        return result;
      }
    }
    else
    {
      p_ContextFlags = (ULONG *)a2;
      v11 = (PCONTEXT_EX)(a2 + 1232);
    }
    if ( a4 && (*(_DWORD *)(a1 + 116) & 0x400) != 0 )
    {
      return -1073741776;
    }
    else
    {
      v30 = a4;
      if ( (struct _KTHREAD *)a1 == CurrentThread )
      {
        v28 = 0LL;
        v29 = a1;
        v31[0] = v31[0] & 0xFC | (2 * (a5 & 1));
        --CurrentThread->SpecialApcDisable;
        PspGetSetContextSpecialApc((__int64)v27, 0LL, 0LL, &v28, (__int64)&v29);
        v16 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v16
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(v13, v12, v14, v15);
        }
      }
      else
      {
        v31[0] = v31[0] & 0xFD | (2 * (a5 & 1)) | 1;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        KeInitializeApc((__int64)v27, a1, 0, (__int64)PspGetSetContextSpecialApc, 0LL, 0LL, 0, 0LL);
        if ( !(unsigned __int8)KeInsertQueueApc((__int64)v27, 0LL, a1, 2LL) )
        {
          return -1073741823;
        }
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      result = v32;
      if ( v32 >= 0 && p_ContextFlags != (ULONG *)a2 )
      {
        return RtlpWriteExtendedContext((unsigned int)v32, a2 + 1232, v35, p_ContextFlags[12], (__int64)v11);
      }
    }
  }
  return result;
}
