/*
 * XREFs of EngFreeUserMem
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 * Callees:
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

void __stdcall EngFreeUserMem(PVOID pv)
{
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v2; // rdi
  struct W32_PUSH_LOCK *v3; // rbx
  _QWORD *v4; // rax
  void *v5; // rcx
  PVOID Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp+10h] BYREF

  if ( pv )
  {
    BaseAddress = pv;
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(pv);
    v2 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        v3 = (struct W32_PUSH_LOCK *)(CurrentProcessWin32Process + 10);
        Buffer = BaseAddress;
        v7 = 0LL;
        if ( CurrentProcessWin32Process != (_QWORD *)-80LL )
        {
          GreEnterCriticalRegionAndAcquirePushLockExclusive(CurrentProcessWin32Process + 10);
        }
        v4 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 11), &Buffer);
        if ( v4 )
        {
          v5 = (void *)v4[2];
          RegionSize = v4[1];
          MmUnsecureVirtualMemory(v5);
          ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
          Buffer = BaseAddress;
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 11), &Buffer);
        }
        if ( v3 )
        {
          W32ReleasePushLockExclusive(v3);
        }
      }
    }
  }
}
