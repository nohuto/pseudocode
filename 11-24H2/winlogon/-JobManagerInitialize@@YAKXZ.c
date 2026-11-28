/*
 * XREFs of ?JobManagerInitialize@@YAKXZ @ 0x1400433B4
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

ULONG JobManagerInitialize(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  v0 = RtlInitializeCriticalSection(&JobManagerLock);
  v1 = v0;
  if ( v0 >= 0 )
  {
    JobManagerIsStarted = 1;
    qword_1400E4CD8 = (__int64)&JobManagerList;
    JobManagerList = &JobManagerList;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v0);
    }
    return RtlNtStatusToDosError(v1);
  }
}
