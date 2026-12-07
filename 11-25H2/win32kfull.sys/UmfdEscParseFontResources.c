/*
 * XREFs of ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     cParseFontResources
 *     memmove
 */

void __fastcall UmfdEscParseFontResources(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  char *v2; // rdi
  _DWORD *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  int v7; // esi
  volatile void *v8; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-48h] BYREF
  char *v11; // [rsp+38h] [rbp-40h]
  unsigned int v12; // [rsp+80h] [rbp+8h] BYREF
  void *Src; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v2 = (char *)a1 + 8;
  v11 = (char *)a1 + 8;
  v3 = (_DWORD *)((char *)a1 + 8);
  v9[1] = (char *)a1 + 8;
  v15 = 0LL;
  v9[0] = 0LL;
  Src = 0LL;
  AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v10, a2);
  v14 = 0LL;
  v6 = *(volatile signed __int32 **)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24168LL);
  if ( v6
    && (v12 = *(_DWORD *)v2, NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(v6, &v12, &v14))
    && *(_QWORD *)(v14 + 16) )
  {
    v7 = cParseFontResources(v14, &v15, v9, (PVOID *)((unsigned __int64)&Src & -(__int64)(*((_QWORD *)v2 + 1) != 0LL)));
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v10);
    if ( v7 )
    {
      v8 = (volatile void *)*((_QWORD *)v2 + 1);
      if ( v8 )
      {
        if ( (unsigned int)(8 * v7) <= *((_DWORD *)v2 + 4) )
        {
          ProbeForWrite(v8, *((unsigned int *)v2 + 4), 8u);
          memmove(*((void **)v2 + 1), Src, (unsigned int)(8 * v7));
        }
        else
        {
          v7 = 0;
        }
        EngFreeMem(Src);
      }
      if ( v7 )
      {
        ProbeForWrite(*((volatile void **)v2 + 3), 8uLL, 8u);
        ProbeForWrite(*((volatile void **)v2 + 4), 8uLL, 8u);
        **((_QWORD **)v2 + 3) = v15;
        **((_QWORD **)v2 + 4) = v9[0];
      }
    }
    *v3 = v7;
  }
  else
  {
    *(_DWORD *)v2 = 0;
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v10);
  }
}
