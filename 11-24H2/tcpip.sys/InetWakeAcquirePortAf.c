/*
 * XREFs of InetWakeAcquirePortAf
 * Callers:
 *     InetWakeAcquirePort
 * Callees:
 *     __security_check_cookie
 *     InetSetInterfacePropertyAf
 *     InetWakeLookupPort
 *     InetWakeRemovePortEntryIfPresent
 *     IsPortWithinRange
 *     McTemplateK0qhqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall InetWakeAcquirePortAf(__int16 a1, __int64 a2, unsigned int **a3, __int64 a4)
{
  int v5; // ebx
  int v6; // r15d
  __int64 *v10; // rax
  int v11; // esi
  _DWORD *Pool2; // rax
  _DWORD *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  KIRQL v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  KIRQL NewIrql; // [rsp+40h] [rbp-148h]
  _DWORD v22[56]; // [rsp+50h] [rbp-138h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, (__int64)a3, a4);
  if ( v10 )
  {
    ++*((_DWORD *)v10 + 4);
    v11 = 0;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'PWnI');
    v13 = Pool2;
    if ( Pool2 )
    {
      *((_QWORD *)Pool2 + 2) = 1LL;
      *((_WORD *)Pool2 + 14) = a1;
      *((_QWORD *)Pool2 + 4) = a2;
      *((_QWORD *)Pool2 + 5) = a3;
      v14 = (_QWORD *)(a4 + 16);
      v15 = *(_QWORD *)(a4 + 16);
      if ( *(_QWORD *)(v15 + 8) != a4 + 16 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = v15;
      *((_QWORD *)v13 + 1) = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *v14 = v13;
      if ( IsPortWithinRange(a1, (_WORD *)(a4 + 32)) )
      {
        v11 = 1;
        goto LABEL_15;
      }
      v13[5] = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
      memset(v22, 0, 0xD8uLL);
      v22[10] = *(_DWORD *)(a4 + 8);
      v22[50] = 3;
      LOWORD(v22[9]) = a1;
      v6 = InetSetInterfacePropertyAf(a2, (__int64)a3, 0, 18, 0, (__int64)v22, 216);
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
      NewIrql = v16;
      v13[5] = 0;
      if ( v13[4] )
      {
        if ( v6 >= 0 )
        {
          v11 = 2;
          v13[6] = v22[52];
          goto LABEL_15;
        }
      }
      else if ( v6 >= 0 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)a4, v16);
        InetSetInterfacePropertyAf(a2, (__int64)a3, 0, 19, 0, (__int64)v22, 216);
        ExFreePoolWithTag(v13, 0);
        v11 = 2;
        goto LABEL_16;
      }
      v11 = 4;
      InetWakeRemovePortEntryIfPresent(v13);
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      v11 = 3;
      v6 = -1073741801;
    }
  }
LABEL_15:
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
LABEL_16:
  if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
    {
      v5 = *((_DWORD *)a3 + 2);
      v19 = **a3;
    }
    else
    {
      v19 = 0LL;
    }
    McTemplateK0qhqqq_EtwWriteTransfer(v19, v17, v18, v11, __ROR2__(a1, 8), *(_WORD *)(a2 + 24), v5, v19);
  }
  return (unsigned int)v6;
}
