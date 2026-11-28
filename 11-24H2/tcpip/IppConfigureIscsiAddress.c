/*
 * XREFs of IppConfigureIscsiAddress @ 0x14017CCE4
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1400991CC (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiAddress @ 0x140193400 (Ipv4pConfigureIscsiAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x140051840 (IppFindAddressOnInterfaceEx.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppSetAllLocalAddressParameters @ 0x1400D6FCC (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppConfigureIscsiAddress(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ecx
  int v10; // eax
  __int64 result; // rax
  PVOID *AddressOnInterface; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v14[8]; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v15[4]; // [rsp+80h] [rbp+7h] BYREF
  char v16; // [rsp+90h] [rbp+17h]
  char v17; // [rsp+91h] [rbp+18h]
  __int16 v18; // [rsp+92h] [rbp+19h]
  int v19; // [rsp+94h] [rbp+1Bh]
  __int16 v20; // [rsp+98h] [rbp+1Fh]
  __int16 v21; // [rsp+9Ah] [rbp+21h]

  memset(v14, 0, sizeof(v14));
  v14[2] = a2;
  v6 = *(_QWORD *)a1;
  v18 = 0;
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(v6 + 40);
  LODWORD(v14[6]) = 2;
  LODWORD(v14[5]) = 28;
  v14[0] = *(_QWORD *)(v7 + 19528);
  v8 = *(_QWORD *)(v7 + 16);
  v9 = 24;
  if ( *(_WORD *)(v8 + 4) == 2 )
    v9 = 16;
  v16 = *(_BYTE *)(a3 + 22);
  v10 = *(unsigned __int8 *)(a3 + 23);
  v20 = -1;
  LODWORD(v14[3]) = v9;
  v15[2] = v10;
  v15[3] = v10;
  v19 = -1;
  v15[0] = -1;
  v15[1] = -1;
  v17 = -1;
  v14[4] = v15;
  result = IppSetAllLocalAddressParameters((__int64)v14, 1LL);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -1073741270 )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx(a1, (UCHAR *)(a2 + 8));
    if ( AddressOnInterface )
    {
      RtlAcquireWriteLock((__int64)(a1 + 94), &LockHandle);
      *((_WORD *)AddressOnInterface + 28) |= 0x40u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress((__int64)AddressOnInterface);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
