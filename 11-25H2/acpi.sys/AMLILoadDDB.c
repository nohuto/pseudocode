/*
 * XREFs of AMLILoadDDB
 * Callers:
 *     ACPIInitializeDDB
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIDebugger
 *     ConPrintf
 *     LoadDDB
 *     NewContext
 *     PrintDebugMessage
 *     RtlStringCchCopyNA
 *     SyncLoadDDB
 */

__int64 __fastcall AMLILoadDDB(int *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  char v5; // cl
  unsigned int DDB; // ebx
  char *v7; // rdi
  char *v8; // rcx
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  int pszSrc; // [rsp+88h] [rbp+28h] BYREF
  PVOID Entry; // [rsp+90h] [rbp+30h] BYREF

  Entry = 0LL;
  dword_140089668 = 0;
  v13 = 0LL;
  v11 = 0LL;
  pszDest[0] = 0;
  v12 = 0LL;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v4);
  }
  if ( (gDebugger & 8) != 0 )
  {
    pszSrc = *a1;
    RtlStringCchCopyNA(byte_140088DD0, 5uLL, (STRSAFE_PCNZCH)&pszSrc, 4uLL);
    PrintDebugMessage(0x55u, KeGetCurrentThread(), byte_140088DD0, a1, 0LL);
  }
  v5 = 0;
  pszSrc = 0;
  if ( ghQueryDLMSupportHandler )
  {
    ghQueryDLMSupportHandler(&pszSrc);
    v5 = pszSrc;
  }
  gDeviceLockMutexSupported = v5;
  DDB = NewContext((char **)&Entry);
  if ( !DDB )
  {
    v7 = (char *)Entry;
    v8 = (char *)Entry;
    *((_QWORD *)Entry + 40) = gpheapGlobal;
    DDB = LoadDDB(v8, (const char *)a1, gpnsNameSpaceRoot, (__int64)&v11);
    if ( !DDB )
    {
      DDB = SyncLoadDDB(v7);
    }
  }
  if ( a2 )
  {
    *a2 = v12;
  }
  if ( (gdwfAMLIInit & 2) != 0 )
  {
    PrintDebugMessage(0x10u, 0LL, 0LL, 0LL, 0LL);
    AMLIDebugger(v9);
  }
  return DDB;
}
