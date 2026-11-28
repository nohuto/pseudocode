/*
 * XREFs of UsbTryAllocPoolFromNonPagedLookaside_Z @ 0x18001BD70
 * Callers:
 *     USBPORT_Core_AllocTransferEx @ 0x18001A780 (USBPORT_Core_AllocTransferEx.c)
 * Callees:
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall UsbTryAllocPoolFromNonPagedLookaside_Z(int a1)
{
  __int64 v1; // rbp
  unsigned int v2; // esi
  __int64 v3; // rdi
  PVOID v4; // rax
  _DWORD *v5; // rbx
  __int64 result; // rax
  __int64 Pool2; // rax

  v1 = 0LL;
  if ( !a1 )
    return 0LL;
  v2 = a1 + 16;
  if ( (unsigned int)(a1 + 16) < 0x1000
    && (v3 = g_LookasideEntries[(unsigned __int64)v2 >> 9]) != 0
    && (v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 16)), (v5 = v4) != 0LL) )
  {
    memset(v4, 0, v2);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
    v1 = (__int64)v5;
    *(_QWORD *)v5 = v3;
    v5[2] = v2;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, v2, 1885500277LL);
    v5 = (_DWORD *)Pool2;
    if ( Pool2 )
    {
      v1 = Pool2;
      *(_QWORD *)Pool2 = 0LL;
      *(_DWORD *)(Pool2 + 8) = v2;
    }
  }
  result = v1 + 12;
  if ( !v5 )
    return 0LL;
  return result;
}
