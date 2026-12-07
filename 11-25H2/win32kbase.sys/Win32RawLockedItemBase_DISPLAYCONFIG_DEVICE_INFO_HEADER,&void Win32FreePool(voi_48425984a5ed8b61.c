/*
 * XREFs of ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_DEVICE_INFO_HEADER@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 * Callers:
 *     NtUserDisplayConfigSetDeviceInfo
 * Callees:
 *     PopAndFreeW32ThreadLock
 */

void __fastcall Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
        ULONG_PTR BugCheckParameter2,
        char a2)
{
  ULONG_PTR BugCheckParameter4; // rbx
  ULONG_PTR *CurrentThreadWin32Thread; // rax

  if ( *(_QWORD *)(BugCheckParameter2 + 16) == -1LL )
  {
    BugCheckParameter4 = 0LL;
    if ( !a2 )
    {
      CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(BugCheckParameter2);
      if ( CurrentThreadWin32Thread )
      {
        BugCheckParameter4 = *CurrentThreadWin32Thread;
      }
      KeBugCheckEx(0x164u, 0x12uLL, BugCheckParameter2, 0LL, BugCheckParameter4);
    }
  }
  else
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2);
    *(_QWORD *)(BugCheckParameter2 + 16) = -1LL;
  }
}
