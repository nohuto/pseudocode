/*
 * XREFs of PspSetContextThreadInternal
 * Callers:
 *     NtSetContextThread
 *     PspInitializeThunkContext
 *     PspPicoSetContextThreadEx
 *     PspWow64SetContextThread
 *     PsSetContextThread
 *     sub_14090A808
 *     sub_14090AA70
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwTiLogSetContextThread
 *     IoThreadToProcess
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
 */

int __fastcall PspSetContextThreadInternal(PETHREAD Thread, _CONTEXT *a2, char a3, char a4, char a5)
{
  struct _KTHREAD *CurrentThread; // r14
  int result; // eax
  char v11; // si
  bool v12; // zf
  int v13; // ebx
  struct _KPROCESS *v14; // rdi
  ULONG v15; // esi
  unsigned __int64 v16; // rax
  void *v17; // rsp
  __int64 v18; // rcx
  __int64 p_ContextFlags; // rax
  ULONG ContextFlags; // [rsp+40h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+44h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  _BYTE v23[64]; // [rsp+50h] [rbp+10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  PETHREAD v25[2]; // [rsp+98h] [rbp+58h] BYREF
  char v26; // [rsp+A8h] [rbp+68h]
  _BYTE v27[3]; // [rsp+A9h] [rbp+69h] BYREF
  int v28; // [rsp+ACh] [rbp+6Ch]
  _KEVENT Event; // [rsp+B0h] [rbp+70h] BYREF
  PCONTEXT Context; // [rsp+C8h] [rbp+88h]

  ContextEx = 0LL;
  memset_0(v23, 0, 0x58uLL);
  memset_0(v27, 0, 0x127uLL);
  ContextLength = 0;
  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    p_ContextFlags = (__int64)&a2->ContextFlags;
    if ( (unsigned __int64)&a2->ContextFlags >= 0x7FFFFFFF0000LL )
    {
      p_ContextFlags = 0x7FFFFFFF0000LL;
    }
    ContextFlags = *(_DWORD *)p_ContextFlags;
  }
  else
  {
    ContextFlags = a2->ContextFlags;
  }
  result = RtlpSanitizeContextFlags(&ContextFlags, a3);
  if ( result >= 0 )
  {
    if ( !a3 )
    {
      Context = a2;
      goto LABEL_6;
    }
    v15 = ContextFlags;
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v16 = ContextLength + 15LL;
      if ( v16 <= ContextLength )
      {
        v16 = 0xFFFFFFFFFFFFFF0LL;
      }
      v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
      Context = (PCONTEXT)&ContextFlags;
      memset_0(&ContextFlags, 0, ContextLength);
      result = RtlInitializeExtendedContext(Context, v15, &ContextEx);
      if ( result >= 0 )
      {
        Context = (PCONTEXT)&ContextEx[-39].XState;
        result = RtlpReadExtendedContext(v18, 1, (__int64)ContextEx, v15, (__int64)a2, 0LL);
        if ( result >= 0 )
        {
LABEL_6:
          if ( a4 && (Thread->MiscFlags & 0x400) != 0 )
          {
            return -1073741776;
          }
          v11 = v27[0] & 0xFB;
          v27[0] &= ~4u;
          if ( a4 )
          {
            if ( (a5 & 2) == 0 )
            {
              v14 = IoThreadToProcess(CurrentThread);
              if ( IoThreadToProcess(Thread) == v14 )
              {
                v11 |= 0x14u;
              }
            }
          }
          v26 = a4;
          if ( Thread == CurrentThread )
          {
            v24 = 1LL;
            v25[0] = Thread;
            v27[0] = v11 & 0xFC | (2 * (a5 & 1));
            --CurrentThread->SpecialApcDisable;
            PspGetSetContextSpecialApc((__int64)v23, 0LL, 0LL, &v24, (__int64)v25);
            v12 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v12
              && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            goto LABEL_14;
          }
          v27[0] = v11 & 0xFD | (2 * (a5 & 1)) | 1;
          KeInitializeEvent(&Event, NotificationEvent, 0);
          KeInitializeApc((__int64)v23, (__int64)Thread, 0, (__int64)PspGetSetContextSpecialApc, 0LL, 0LL, 0, 0LL);
          if ( (unsigned __int8)KeInsertQueueApc((__int64)v23, 1LL, (__int64)Thread, 2LL) )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
LABEL_14:
            v13 = v28;
            if ( v28 >= 0 && a3 == 1 && a4 == 1 )
            {
              EtwTiLogSetContextThread(
                KeGetCurrentThread()->PreviousMode,
                (__int64)Thread,
                (__int64)Context,
                ContextFlags);
            }
            return v13;
          }
          return -1073741823;
        }
      }
    }
  }
  return result;
}
