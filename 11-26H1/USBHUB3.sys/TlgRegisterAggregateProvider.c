/*
 * XREFs of TlgRegisterAggregateProvider
 * Callers:
 *     DriverEntry
 * Callees:
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     FinishHash
 *     RunningHash
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProvider(__int64 a1)
{
  unsigned __int64 TlgAggregateSession; // rax
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int128 v4; // xmm0
  int v5; // ebp
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v10 = a1;
  TlgAggregateSession = (unsigned __int64)CreateTlgAggregateSession(0, 1);
  v2 = 0;
  v3 = TlgAggregateSession;
  if ( TlgAggregateSession )
  {
    *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
    *(_QWORD *)(TlgAggregateSession + 344) = &dword_14006C280;
    *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
    *(_BYTE *)(TlgAggregateSession + 373) = 0;
    LODWORD(v10) = 0;
    v4 = *((_OWORD *)off_14006C288 - 1);
    v11 = TlgAggregateSession >> 4;
    v9 = v4;
    RunningHash((int *)&v10, (__int64)&v9, 0x10uLL);
    RunningHash((int *)&v10, (__int64)&v11, 8uLL);
    FinishHash(&v10);
    *(_DWORD *)(v3 + 368) = (unsigned int)v10 % 0x927C0 + 600000;
    v5 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
           (char *)&dword_14006C280,
           (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
           v3);
    if ( v5 < 0 )
    {
      qword_14006C2A8 = 0LL;
      DestroyAggregateSession((_QWORD *)v3);
      return (unsigned int)v5;
    }
    else
    {
      ExAcquirePushLockExclusiveEx(&PushLock, 0);
      v6 = qword_14006FCC0;
      if ( !qword_14006FCC0 )
      {
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          (char *)&dword_14006F850,
          (__int64)TlgAggregateInternalProviderCallback,
          0LL);
        v6 = qword_14006FCC0;
      }
      v7 = &qword_14006FCC0;
      while ( v6 )
      {
        if ( *(int **)(v6 + 344) == &dword_14006C280 )
        {
          goto LABEL_11;
        }
        v7 = (__int64 *)(v6 + 352);
        v6 = *(_QWORD *)(v6 + 352);
      }
      *v7 = v3;
LABEL_11:
      ExReleasePushLockExclusiveEx(&PushLock, 0);
    }
  }
  else
  {
    return (unsigned int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14006C280, 0LL, 0LL);
  }
  return v2;
}
