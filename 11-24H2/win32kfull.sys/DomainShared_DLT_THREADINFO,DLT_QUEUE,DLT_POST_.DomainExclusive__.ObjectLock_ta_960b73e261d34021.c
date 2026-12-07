/*
 * XREFs of ??0?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@AEAUtagObjLock@@00@Z
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     vDLOrderDispositionCompare
 *     vOLOrderCompare
 */

char *__fastcall DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>(
        char *Base,
        __int64 a2,
        __int64 a3,
        tagObjLock *a4)
{
  unsigned int DLT; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  tagObjLock **v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  tagObjLock *v20; // rcx
  unsigned int i; // ebx
  unsigned int j; // ebx
  unsigned int v23; // edi
  char *v24; // rbx
  unsigned int k; // ebx

  DLT = DLT_THREADINFO::getDLT();
  *(_QWORD *)Base = GetDomainLockRef(DLT);
  Base[8] = 0;
  v9 = DLT_QUEUE::getDLT();
  *((_QWORD *)Base + 2) = GetDomainLockRef(v9);
  Base[24] = 0;
  v10 = DLT_POST::getDLT();
  *((_QWORD *)Base + 4) = GetDomainLockRef(v10);
  Base[40] = 0;
  UserSessionState = W32GetUserSessionState(v11);
  Base[56] = 0;
  v13 = (tagObjLock **)(Base + 64);
  *((_QWORD *)Base + 6) = UserSessionState + 43560;
  *((_OWORD *)Base + 4) = 0LL;
  *((_OWORD *)Base + 5) = 0LL;
  Base[96] = 0;
  v15 = W32GetUserSessionState(v14);
  v16 = 0LL;
  if ( a2 != v15 + 43656 )
  {
    v16 = a2;
  }
  *((_QWORD *)Base + 10) = v16;
  v17 = W32GetUserSessionState(v16);
  v18 = 0LL;
  if ( a3 != v17 + 43656 )
  {
    v18 = a3;
  }
  *((_QWORD *)Base + 9) = v18;
  v19 = W32GetUserSessionState(v18);
  v20 = 0LL;
  if ( a4 != (tagObjLock *)(v19 + 43656) )
  {
    v20 = a4;
  }
  *v13 = v20;
  qsort(Base + 64, 3uLL, 8uLL, (int (__cdecl *)(const void *, const void *))vOLOrderCompare);
  for ( i = 1; i < 3; ++i )
  {
    if ( !(unsigned int)vOLOrderCompare(&v13[i], &v13[i - 1]) )
    {
      ClearCObjLock<tagObjLock *>(&v13[i - 1]);
    }
  }
  qsort(Base, 3uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
  for ( j = 1; j < 3; ++j )
  {
    if ( !(unsigned int)vDLOrderDispositionCompare(
                          (unsigned __int64 **)&Base[16 * j],
                          (unsigned __int64 **)&Base[16 * (j - 1)]) )
    {
      ClearCObjLock<tagObjLock *>(&Base[16 * (j - 1)]);
    }
  }
  if ( !Base[96] )
  {
    v23 = 0;
    v24 = Base;
    do
    {
      if ( *(_QWORD *)v24 )
      {
        if ( v24[8] )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v23;
      v24 += 16;
    }
    while ( v23 < 3 );
    for ( k = 0; k < 3; ++k )
    {
      if ( *v13 )
      {
        tagObjLock::LockExclusive(*v13);
      }
      ++v13;
    }
    Base[96] = 1;
  }
  return Base;
}
