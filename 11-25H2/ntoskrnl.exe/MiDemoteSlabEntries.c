/*
 * XREFs of MiDemoteSlabEntries
 * Callers:
 *     MiFreeUnusedSlabPages
 *     MiWaitForFreePage
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     __security_check_cookie
 *     KeGenericCallDpcEx
 *     memset_0
 *     MiLogSlabEntriesDemote
 */

void __fastcall MiDemoteSlabEntries(__int64 a1, unsigned int a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  int v6[4]; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int16 *v7; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v8[88]; // [rsp+38h] [rbp-90h] BYREF
  __int64 v9; // [rsp+90h] [rbp-38h]

  if ( *(_QWORD *)(a1 + 19672) )
  {
    CurrentThread = KeGetCurrentThread();
    KiSetSystemPriorityThread((ULONG_PTR)CurrentThread, 30, a3);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 17744), 1, 0) )
    {
      v6[0] = 30;
      KiClearSystemPriority((ULONG_PTR)CurrentThread, v6);
    }
    else
    {
      memset_0(v8, 0, sizeof(v8));
      v9 = -1LL;
      v7 = (unsigned __int16 *)a1;
      KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiDemoteSlabEntriesDpc, (KDEFERRED_ROUTINE *)&v7);
      _InterlockedExchange((volatile __int32 *)(a1 + 17744), 0);
      v6[0] = 30;
      KiClearSystemPriority((ULONG_PTR)CurrentThread, v6);
      MiLogSlabEntriesDemote(&v7, a2);
    }
  }
}
