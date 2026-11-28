/*
 * XREFs of IppFindMulticastAddressOnNextInterface @ 0x1401795DC
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1400518D0 (IppFindAddressOnInterfaceEx.c)
 *     IppIsInterfaceInScope @ 0x1400ECAD0 (IppIsInterfaceInScope.c)
 */

PVOID *__fastcall IppFindMulticastAddressOnNextInterface(__int64 a1, __int64 a2, UCHAR *a3, unsigned int a4)
{
  __int64 v4; // r12
  _QWORD **v6; // r15
  PVOID *AddressOnInterface; // r14
  __int64 v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbp
  volatile signed __int32 *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  KIRQL v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1 + 152;
  v18 = 0;
  v6 = (_QWORD **)(a1 + 168);
  AddressOnInterface = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v18);
  v10 = *(_QWORD *)(a2 + 8);
  v11 = *v6;
  if ( !v10 || (v12 = (_QWORD *)(v10 + 176), v11 = (_QWORD *)*v12, (_QWORD *)*v12 != v12) )
  {
    while ( v11 != v6 )
    {
      v13 = v11 - 22;
      if ( IppIsInterfaceInScope((__int64)(v11 - 22), a4) )
      {
        AddressOnInterface = IppFindAddressOnInterfaceEx(v14, a3);
        if ( AddressOnInterface )
        {
          v15 = *(void **)(a2 + 8);
          if ( v15 )
            IppDereferenceInterface(v15);
          if ( _InterlockedIncrement64(v13 + 19) <= 1 )
            __fastfail(0xEu);
          *(_QWORD *)(a2 + 8) = v13;
          break;
        }
      }
      v11 = (_QWORD *)*v11;
    }
  }
  RtlReleaseReadLock(v4, v18);
  if ( !AddressOnInterface )
  {
    v16 = *(void **)(a2 + 8);
    if ( v16 )
    {
      IppDereferenceInterface(v16);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    *(_BYTE *)(a2 + 20) |= 8u;
  }
  return AddressOnInterface;
}
