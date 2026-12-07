/*
 * XREFs of AlpcpConnectPort
 * Callers:
 *     NtAlpcConnectPort
 *     NtAlpcConnectPortEx
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateClientPort
 *     AlpcpProcessConnectionRequest
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     memset_0
 *     NtClose
 *     ObfDereferenceObject
 *     RtlCopyVolatileMemory
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 */

__int64 __fastcall AlpcpConnectPort(
        HANDLE *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD *Source,
        int a6,
        PVOID a7,
        _BYTE *Src,
        __int64 a9,
        unsigned __int64 *a10,
        int *a11,
        int *a12,
        LARGE_INTEGER *a13)
{
  __int64 v14; // r8
  __int64 v15; // r9
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // si
  unsigned int v18; // r13d
  __int64 v19; // rdx
  __int64 v20; // rcx
  int ClientPort; // ebx
  _QWORD *v23; // rdi
  int v24; // [rsp+20h] [rbp-158h]
  PVOID Object[3]; // [rsp+68h] [rbp-110h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-F8h] BYREF
  PVOID P; // [rsp+88h] [rbp-F0h] BYREF
  PVOID v28; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v29; // [rsp+98h] [rbp-E0h]
  __int64 v30; // [rsp+A0h] [rbp-D8h]
  unsigned __int64 v31; // [rsp+A8h] [rbp-D0h]
  LARGE_INTEGER *v32; // [rsp+B0h] [rbp-C8h]
  int *v33; // [rsp+B8h] [rbp-C0h]
  int *v34; // [rsp+C0h] [rbp-B8h]
  unsigned __int64 *v35; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v36; // [rsp+D0h] [rbp-A8h]
  HANDLE *v37; // [rsp+D8h] [rbp-A0h]
  _OWORD Destination[4]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+120h] [rbp-58h]

  v29 = a4;
  v30 = a3;
  v31 = a2;
  v37 = a1;
  Object[1] = a7;
  Object[2] = Src;
  v36 = a9;
  v35 = a10;
  v34 = a11;
  v33 = a12;
  v32 = a13;
  Object[0] = 0LL;
  Handle = 0LL;
  memset_0(Destination, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v18 = a6 & 0xFFFF0000;
  P = Src;
  v28 = a7;
  if ( !PreviousMode )
  {
    if ( Source )
    {
      Destination[0] = *Source;
      Destination[1] = Source[1];
      Destination[2] = Source[2];
      Destination[3] = Source[3];
      v39 = *((_QWORD *)Source + 8);
    }
    goto LABEL_14;
  }
  v19 = 0x7FFFFFFF0000LL;
  v20 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    v20 = (__int64)a1;
  }
  *(_QWORD *)v20 = *(_QWORD *)v20;
  if ( Source )
  {
    if ( (unsigned __int64)Source < 0x7FFFFFFF0000LL )
    {
      v19 = (__int64)Source;
    }
    RtlCopyVolatileMemory(Destination, (const volatile void *)v19, 0x48uLL);
  }
  if ( !Src || (ClientPort = SeCaptureSid(Src, PreviousMode, v14, v15, v24, 1, &P), ClientPort >= 0) )
  {
    if ( !a7 || (ClientPort = SeCaptureSecurityDescriptor((__int64)a7, PreviousMode, 1, 0, &v28), ClientPort >= 0) )
    {
LABEL_14:
      ClientPort = AlpcpCreateClientPort(
                     (__int64 *)&Handle,
                     Object,
                     v18,
                     v31,
                     v30,
                     v29,
                     (int *)((unsigned __int64)Destination & -(__int64)(Source != 0LL)),
                     v28,
                     P,
                     0LL,
                     0);
      if ( ClientPort >= 0 )
      {
        v23 = Object[0];
        ClientPort = AlpcpProcessConnectionRequest((__int64)Object[0], v18, v36, v35, v34, v33, v32, PreviousMode);
        if ( ClientPort == -1073741759 && (v23[52] & 0x100) != 0 )
        {
          *a1 = (HANDLE)v23[7];
        }
        if ( !ClientPort )
        {
          *a1 = Handle;
        }
        ObfDereferenceObject(v23);
        if ( ClientPort )
        {
          NtClose(Handle);
        }
      }
    }
  }
  if ( P && (unsigned __int8)PreviousMode <= 1u && P != Src )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v28 && PreviousMode == 1 && v28 != a7 )
  {
    ExFreePoolWithTag(v28, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)ClientPort;
}
