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

int __fastcall PspGetContextThreadInternal(struct _KTHREAD *a1, __int64 a2, char a3, char a4, char a5)
{
  struct _KTHREAD *CurrentThread; // rdi
  int result; // eax
  PCONTEXT_EX v11; // r14
  bool v12; // zf
  ULONG v13; // r12d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  void *v16; // rsp
  void *v17; // rsp
  __int64 v18; // rcx
  __int64 v19; // rax
  ULONG ContextFlags; // [rsp+40h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+44h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  _BYTE v23[64]; // [rsp+50h] [rbp+10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  struct _KTHREAD *v25; // [rsp+98h] [rbp+58h] BYREF
  char v26; // [rsp+A8h] [rbp+68h]
  _BYTE v27[3]; // [rsp+A9h] [rbp+69h] BYREF
  int v28; // [rsp+ACh] [rbp+6Ch]
  _KEVENT Event; // [rsp+B0h] [rbp+70h] BYREF
  char *p_ContextFlags; // [rsp+C8h] [rbp+88h]
  _OWORD v31[2]; // [rsp+1D0h] [rbp+190h] BYREF

  ContextEx = 0LL;
  memset_0(v23, 0, 0x58uLL);
  memset_0(v27, 0, 0x127uLL);
  ContextLength = 0;
  memset(v31, 0, sizeof(v31));
  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    v19 = a2 + 48;
    if ( (unsigned __int64)(a2 + 48) >= 0x7FFFFFFF0000LL )
    {
      v19 = 0x7FFFFFFF0000LL;
    }
    ContextFlags = *(_DWORD *)v19;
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
      v13 = ContextFlags;
      result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
      if ( result < 0 )
      {
        return result;
      }
      v14 = ContextLength + 15LL;
      if ( v14 <= ContextLength )
      {
        v14 = 0xFFFFFFFFFFFFFF0LL;
      }
      v15 = v14 & 0xFFFFFFFFFFFFFFF0uLL;
      v16 = alloca(v15);
      v17 = alloca(v15);
      p_ContextFlags = (char *)&ContextFlags;
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, v13, &ContextEx);
      if ( result < 0 )
      {
        return result;
      }
      v11 = ContextEx;
      p_ContextFlags = (char *)&ContextEx[-39].XState;
      result = RtlpReadExtendedContext(v18, 0, ContextEx, v13, a2, (int *)v31);
      if ( result < 0 )
      {
        return result;
      }
    }
    else
    {
      p_ContextFlags = (char *)a2;
      v11 = (PCONTEXT_EX)(a2 + 1232);
    }
    if ( a4 && (a1->MiscFlags & 0x400) != 0 )
    {
      return -1073741776;
    }
    else
    {
      v26 = a4;
      if ( a1 == CurrentThread )
      {
        v24 = 0LL;
        v25 = a1;
        v27[0] = v27[0] & 0xFC | (2 * (a5 & 1));
        --CurrentThread->SpecialApcDisable;
        PspGetSetContextSpecialApc((__int64)v23, 0LL, 0LL, &v24, (__int64)&v25);
        v12 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v12
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      else
      {
        v27[0] = v27[0] & 0xFD | (2 * (a5 & 1)) | 1;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        KeInitializeApc((__int64)v23, a1, 0, (__int64)PspGetSetContextSpecialApc, 0LL, 0LL, 0, 0LL);
        if ( !(unsigned __int8)KeInsertQueueApc((__int64)v23, 0LL, (__int64)a1, 2LL) )
        {
          return -1073741823;
        }
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      result = v28;
      if ( v28 >= 0 && p_ContextFlags != (char *)a2 )
      {
        return RtlpWriteExtendedContext(
                 (unsigned int)v28,
                 a2 + 1232,
                 v31,
                 *((_DWORD *)p_ContextFlags + 12),
                 (__int64)v11);
      }
    }
  }
  return result;
}
