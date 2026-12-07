/*
 * XREFs of ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupAddPpleDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall HampHostCompletePackageInsertion(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *Ptr; // rbx
  _RTL_SRWLOCK *v3; // rsi
  _RTL_SRWLOCK **v4; // rdx
  _RTL_SRWLOCK *v5; // rax
  struct _RM_HAM_ACTIVITY_HOST *v6; // rcx
  int v7; // ebx
  int v8; // edx
  int v9; // r8d
  struct _RM_HAM_ACTIVITY_HOST *v11; // rbp
  int v12; // eax
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v14; // rsi
  _RTL_SRWLOCK *v15; // rcx

  Ptr = (_RTL_SRWLOCK *)a1[99].Ptr;
  v3 = (_RTL_SRWLOCK *)Ptr[11].Ptr;
  HampAppAcquireLockExclusive(Ptr);
  v4 = (_RTL_SRWLOCK **)Ptr[76].Ptr;
  v5 = a1 + 102;
  if ( *v4 != &Ptr[75] )
  {
    __fastfail(3u);
  }
  v5->Ptr = &Ptr[75];
  a1[103].Ptr = v4;
  *v4 = v5;
  Ptr[76].Ptr = v5;
  if ( (unsigned int)RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)a1) != 2 )
  {
    goto LABEL_7;
  }
  if ( LOBYTE(a1[74].Ptr) )
  {
    if ( !Ptr[72].Ptr )
    {
      Ptr[72].Ptr = a1;
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
      return 0;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
    v9 = 4867;
LABEL_14:
    HampAppQueueTerminate((struct _HAM_APPLICATION *)Ptr, v8, v9);
    return (unsigned int)-1058275322;
  }
  if ( Ptr[71].Ptr )
  {
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
    v9 = 4864;
    goto LABEL_14;
  }
  Ptr[71].Ptr = a1;
LABEL_7:
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Ptr);
  if ( (unsigned int)RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)a1) != 2 )
  {
    return 0;
  }
  if ( ((__int64)a1[83].Ptr & 0x200000000000000LL) != 0 )
  {
    HampPkgAcquireLockExclusive(v3);
    v3[41].Ptr = a1;
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v3);
    for ( i = HampHostEnumerateHostsInNode(v3, 3, 0LL); ; i = HampPkgGetNextHost(v14) )
    {
      v14 = i;
      if ( !i )
      {
        break;
      }
      if ( *((_BYTE *)i + 592) != 1 && (unsigned int)RmHamHostGetJobType(i) == 2 && v15 != a1 && !v15[89].Ptr )
      {
        v7 = HampDepGroupAddPpleDependency(v15, (struct _RM_HAM_ACTIVITY_HOST *)a1);
        if ( v7 < 0 )
        {
          return (unsigned int)v7;
        }
      }
    }
    return 0;
  }
  if ( a1[89].Ptr )
  {
    return 0;
  }
  RmpAcquireGlobalLock();
  HampPkgAcquireLockExclusive(v3);
  v6 = (struct _RM_HAM_ACTIVITY_HOST *)v3[41].Ptr;
  if ( v6 && (unsigned int)RmHamHostReferenceUnsafe(v6) )
  {
    v11 = (struct _RM_HAM_ACTIVITY_HOST *)v3[41].Ptr;
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v3);
    RmpReleaseGlobalLock();
    v12 = HampDepGroupAddPpleDependency(a1, v11);
    v7 = 0;
    if ( v12 < 0 )
    {
      v7 = v12;
    }
    if ( v11 )
    {
      RmHamHostDereference(v11);
    }
  }
  else
  {
    v7 = 0;
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v3);
    RmpReleaseGlobalLock();
  }
  return (unsigned int)v7;
}
