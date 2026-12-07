/*
 * XREFs of ?JobManagerUninitialize@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?JobManagerpLock@@YAKXZ
 *     ?JobManagerpUnlock@@YAKXZ
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_DDqqD
 */

void JobManagerUninitialize(void)
{
  __int64 v0; // r8
  LPVOID v1; // rbx
  void *v2; // rcx
  _QWORD *v3; // rcx
  LPVOID *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-10h]
  LPVOID v7; // [rsp+50h] [rbp+8h] BYREF

  if ( JobManagerIsStarted )
  {
    JobManagerpLock();
    JobManagerIsStarted = 0;
    JobManagerpUnlock();
    while ( 1 )
    {
      v1 = JobManagerList;
      if ( JobManagerList == &JobManagerList )
      {
        break;
      }
      v7 = JobManagerList;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v6) = *((_DWORD *)JobManagerList + 12);
        LODWORD(v5) = *((_DWORD *)JobManagerList + 5);
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          v0,
          *((_DWORD *)JobManagerList + 4),
          v5,
          *((_QWORD *)JobManagerList + 3),
          *((_QWORD *)JobManagerList + 4),
          v6);
      }
      v2 = (void *)*((_QWORD *)v1 + 5);
      if ( v2 )
      {
        UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      if ( !*((_DWORD *)v1 + 12) )
      {
        TerminateJobObject(*((HANDLE *)v1 + 3), 0x42Bu);
      }
      CloseHandle(*((HANDLE *)v1 + 3));
      CloseHandle(*((HANDLE *)v1 + 4));
      v3 = *(_QWORD **)v1;
      if ( *(LPVOID *)(*(_QWORD *)v1 + 8LL) != v1 || (v4 = (LPVOID *)*((_QWORD *)v1 + 1), *v4 != v1) )
      {
        __fastfail(3u);
      }
      *v4 = v3;
      v3[1] = v4;
      UHHeapFree(&v7);
    }
    RtlDeleteCriticalSection(&JobManagerLock);
    *(_OWORD *)&JobManagerLock.DebugInfo = 0LL;
    JobManagerLock.SpinCount = 0LL;
    *(_OWORD *)&JobManagerLock.OwningThread = 0LL;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
}
