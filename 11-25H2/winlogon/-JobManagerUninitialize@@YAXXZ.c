/*
 * XREFs of ?JobManagerUninitialize@@YAXXZ @ 0x1400414AC
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x1400321B0 (-JobManagerpLock@@YAKXZ.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x1400321E0 (-JobManagerpUnlock@@YAKXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     WPP_SF_DDqqD @ 0x1400768E8 (WPP_SF_DDqqD.c)
 */

void JobManagerUninitialize(void)
{
  __int64 v0; // r8
  LPVOID v1; // rbx
  void *v2; // rcx
  _QWORD *v3; // rcx
  LPVOID *v4; // rax
  LPVOID v5; // [rsp+50h] [rbp+8h] BYREF

  if ( JobManagerIsStarted )
  {
    JobManagerpLock();
    JobManagerIsStarted = 0;
    JobManagerpUnlock();
    while ( 1 )
    {
      v1 = JobManagerList;
      if ( JobManagerList == &JobManagerList )
        break;
      v5 = JobManagerList;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          v0,
          *((unsigned int *)JobManagerList + 4),
          *((_DWORD *)JobManagerList + 5),
          *((_QWORD *)JobManagerList + 3),
          *((_QWORD *)JobManagerList + 4),
          *((_DWORD *)JobManagerList + 12));
      }
      v2 = (void *)*((_QWORD *)v1 + 5);
      if ( v2 )
        UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      if ( !*((_DWORD *)v1 + 12) )
        TerminateJobObject(*((HANDLE *)v1 + 3), 0x42Bu);
      CloseHandle(*((HANDLE *)v1 + 3));
      CloseHandle(*((HANDLE *)v1 + 4));
      v3 = *(_QWORD **)v1;
      if ( *(LPVOID *)(*(_QWORD *)v1 + 8LL) != v1 || (v4 = (LPVOID *)*((_QWORD *)v1 + 1), *v4 != v1) )
        __fastfail(3u);
      *v4 = v3;
      v3[1] = v4;
      UHHeapFree(&v5);
    }
    RtlDeleteCriticalSection(&JobManagerLock);
    *(_OWORD *)&JobManagerLock.DebugInfo = 0LL;
    JobManagerLock.SpinCount = 0LL;
    *(_OWORD *)&JobManagerLock.OwningThread = 0LL;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
}
