/*
 * XREFs of ?UmfdEscEngGetFileChangeTime@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     EngGetFileChangeTime
 */

void __fastcall UmfdEscEngGetFileChangeTime(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  volatile void **v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE h; // [rsp+48h] [rbp+10h] BYREF
  LARGE_INTEGER pChangeTime; // [rsp+50h] [rbp+18h] BYREF
  char v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (volatile void **)((char *)a1 + 8);
  pChangeTime.QuadPart = 0LL;
  AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)&v9, a2);
  h = 0LL;
  v5 = *(volatile signed __int32 **)(*(_QWORD *)(W32GetSessionState(v4, v3) + 96) + 24168LL);
  if ( v5
    && (v6 = *(_DWORD *)v2, NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(v5, &v6, &h))
    && EngGetFileChangeTime(h, &pChangeTime) )
  {
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)&v9);
    ProbeForWrite(v2[1], 8uLL, 4u);
    *(LARGE_INTEGER *)v2[1] = pChangeTime;
    *(_DWORD *)v2 = 1;
  }
  else
  {
    *(_DWORD *)v2 = 0;
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)&v9);
  }
}
