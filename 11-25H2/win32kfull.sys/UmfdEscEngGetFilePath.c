/*
 * XREFs of ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     EngGetFilePath
 */

void __fastcall UmfdEscEngGetFilePath(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  volatile void **v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-258h] BYREF
  HANDLE h; // [rsp+28h] [rbp-250h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-248h] BYREF
  char *v9; // [rsp+38h] [rbp-240h]
  WCHAR pDest[261]; // [rsp+50h] [rbp-228h] BYREF

  v2 = (volatile void **)((char *)a1 + 8);
  v9 = (char *)a1 + 8;
  AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v8, a2);
  h = 0LL;
  v5 = *(volatile signed __int32 **)(*(_QWORD *)(W32GetSessionState(v4, v3) + 96) + 24168LL);
  if ( v5
    && (v6 = *(_DWORD *)v2, NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(v5, &v6, &h))
    && EngGetFilePath(h, (WCHAR (*)[261])pDest) )
  {
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v8);
    ProbeForWrite(v2[1], 0x20AuLL, 2u);
    if ( (int)RtlStringCchCopyW((char *)v2[1], 522LL, (char *)pDest) < 0 )
    {
      *(_DWORD *)v2 = 0;
    }
    *(_DWORD *)v2 = 1;
  }
  else
  {
    *(_DWORD *)v2 = 0;
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v8);
  }
}
