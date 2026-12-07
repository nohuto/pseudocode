/*
 * XREFs of ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     EngMapFontFileFDInternal
 */

void __fastcall UmfdEscEngMapFontFileFD(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  volatile void **v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  struct FILEVIEW *v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v8 = 0;
  v2 = (volatile void **)((char *)a1 + 8);
  v7 = (char *)a1 + 8;
  AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v6, a2);
  v10 = 0LL;
  v5 = *(volatile signed __int32 **)(*(_QWORD *)(W32GetSessionState(v4, v3) + 96) + 24168LL);
  if ( v5
    && (v9 = *(_DWORD *)v2, NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(v5, &v9, &v10))
    && (unsigned int)EngMapFontFileFDInternal(v10, &v11, &v8, 0) )
  {
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v6);
    ProbeForWrite(v2[1], 8uLL, 8u);
    ProbeForWrite(v2[2], 4uLL, 4u);
    *(_QWORD *)v2[1] = v11;
    *(_DWORD *)v2[2] = v8;
    *(_DWORD *)v2 = 1;
  }
  else
  {
    *(_DWORD *)v2 = 0;
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v6);
  }
}
