/*
 * XREFs of ??0?$ObjectLock@UtagObjLock@@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@@@QEAA@AEAUtagObjLock@@0@Z
 * Callers:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     vDLOrderDispositionCompare
 *     vOLOrderCompare
 */

char *__fastcall DomainShared<DLT_THREADINFO,DLT_QUEUE>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock>(
        char *Base,
        __int64 a2,
        tagObjLock *a3)
{
  unsigned int DLT; // eax
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  tagObjLock **v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  tagObjLock *v15; // rcx
  unsigned int i; // ebx
  unsigned int j; // ebx
  unsigned int v18; // edi
  char *v19; // rbx
  unsigned int k; // ebx

  DLT = DLT_THREADINFO::getDLT();
  *(_QWORD *)Base = GetDomainLockRef(DLT);
  Base[8] = 0;
  v7 = DLT_QUEUE::getDLT();
  *((_QWORD *)Base + 2) = GetDomainLockRef(v7);
  Base[24] = 0;
  UserSessionState = W32GetUserSessionState(v8);
  Base[40] = 0;
  v10 = (tagObjLock **)(Base + 48);
  *((_QWORD *)Base + 4) = UserSessionState + 43560;
  *((_OWORD *)Base + 3) = 0LL;
  *((_QWORD *)Base + 8) = 0LL;
  Base[72] = 0;
  v12 = W32GetUserSessionState(v11);
  v13 = 0LL;
  if ( a2 != v12 + 43656 )
  {
    v13 = a2;
  }
  *((_QWORD *)Base + 7) = v13;
  v14 = W32GetUserSessionState(v13);
  v15 = 0LL;
  if ( a3 != (tagObjLock *)(v14 + 43656) )
  {
    v15 = a3;
  }
  *v10 = v15;
  qsort(Base + 48, 2uLL, 8uLL, (int (__cdecl *)(const void *, const void *))vOLOrderCompare);
  for ( i = 1; i < 2; ++i )
  {
    if ( !(unsigned int)vOLOrderCompare(&v10[i], &v10[i - 1]) )
    {
      ClearCObjLock<tagObjLock *>(&v10[i - 1]);
    }
  }
  qsort(Base, 2uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
  for ( j = 1; j < 2; ++j )
  {
    if ( !(unsigned int)vDLOrderDispositionCompare(
                          (unsigned __int64 **)&Base[16 * j],
                          (unsigned __int64 **)&Base[16 * (j - 1)]) )
    {
      ClearCObjLock<tagObjLock *>(&Base[16 * (j - 1)]);
    }
  }
  if ( !Base[72] )
  {
    v18 = 0;
    v19 = Base;
    do
    {
      if ( *(_QWORD *)v19 )
      {
        if ( v19[8] )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v18;
      v19 += 16;
    }
    while ( v18 < 2 );
    for ( k = 0; k < 2; ++k )
    {
      if ( *v10 )
      {
        tagObjLock::LockExclusive(*v10);
      }
      ++v10;
    }
    Base[72] = 1;
  }
  return Base;
}
