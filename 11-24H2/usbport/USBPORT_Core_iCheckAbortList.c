/*
 * XREFs of USBPORT_Core_iCheckAbortList @ 0x180017EA0
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_AssertListEntryLog @ 0x180024440 (USBPORT_AssertListEntryLog.c)
 */

void __fastcall USBPORT_Core_iCheckAbortList(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  ULONG_PTR v7; // rdi
  __int64 *i; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 **v20; // rcx
  ULONG_PTR v21; // rdi
  ULONG_PTR *v22; // rax
  ULONG_PTR **v23; // rcx
  ULONG_PTR v24; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 811690851;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a3;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  for ( i = *(__int64 **)(v7 + 4520); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(v7 + 4520) )
      return;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 828468067;
      *(_QWORD *)(v10 + 8) = i;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    v11 = i - 2;
    USBPORT_AssertSig((ULONG_PTR)(i - 2), *((_DWORD *)i + 12), 0x58726261u);
    v24 = USBPORT_EndpointFromHandle(i[13]);
    USBPORT_AssertSig(v24, *(_DWORD *)(v24 + 16), 0x50456368u);
    if ( *(__int64 **)(a3 + 344) == i - 2 )
      break;
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 862022499;
      *(_QWORD *)(v13 + 8) = a3;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
  }
  USBPORT_AssertListEntryLog(a1, a3 + 328);
  v15 = *v14;
  if ( *(_QWORD **)(*v14 + 8LL) != v14 )
    goto LABEL_25;
  v16 = (_QWORD *)v14[1];
  if ( (_QWORD *)*v16 != v14 )
    goto LABEL_25;
  *v16 = v15;
  *(_QWORD *)(v15 + 8) = v16;
  *v14 = 0LL;
  v14[1] = 0LL;
  *(_QWORD *)(a3 + 344) = 0LL;
  if ( (__int64 *)v11[19] == v11 + 19 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 845245283;
      *(_QWORD *)(v18 + 8) = v11;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    v19 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) == i )
    {
      v20 = (__int64 **)i[1];
      if ( *v20 == i )
      {
        *v20 = v19;
        v21 = v7 + 4536;
        v19[1] = (__int64)v20;
        v22 = (ULONG_PTR *)(v11 + 4);
        *i = 0LL;
        i[1] = 0LL;
        v23 = *(ULONG_PTR ***)(v21 + 8);
        if ( *v23 == (ULONG_PTR *)v21 )
        {
          *v22 = v21;
          v11[5] = (__int64)v23;
          *v23 = v22;
          *(_QWORD *)(v21 + 8) = v22;
          *(_QWORD *)(v24 + 56) = 0LL;
          return;
        }
      }
    }
LABEL_25:
    __fastfail(3u);
  }
}
