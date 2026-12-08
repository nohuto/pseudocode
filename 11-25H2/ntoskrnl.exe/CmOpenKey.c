/*
 * XREFs of CmOpenKey
 * Callers:
 *     CmOpenKeyCallout
 *     CmOpenKeyForBugCheckRecovery
 *     NtOpenKeyTransactedEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAcquireShutdownRundown
 *     CmpAllocateParseContext
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeExtraParameter
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     NtClose
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 */

__int64 __fastcall CmOpenKey(unsigned __int64 a1, int a2, POBJECT_ATTRIBUTES a3, int a4, __int64 a5, char a6)
{
  int v10; // r12d
  unsigned int v11; // esi
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 ObjectName; // rcx
  void *v15; // rdx
  char *ParseContext; // rdi
  POBJECT_TYPE *v17; // rbx
  _EJOB *CurrentSilo; // rax
  int v19; // r15d
  __int64 **v20; // rbx
  __int64 *v21; // rax
  __int64 *v22; // rcx
  __int64 v24; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v26; // rcx
  PVOID Object[2]; // [rsp+50h] [rbp-C8h] BYREF
  int v28; // [rsp+60h] [rbp-B8h]
  unsigned int v29; // [rsp+68h] [rbp-B0h]
  HANDLE v30; // [rsp+70h] [rbp-A8h]
  HANDLE Handle; // [rsp+78h] [rbp-A0h] BYREF
  POBJECT_ATTRIBUTES v32; // [rsp+80h] [rbp-98h]
  _QWORD *v33; // [rsp+88h] [rbp-90h]
  __int64 v34; // [rsp+90h] [rbp-88h]
  UNICODE_STRING v35; // [rsp+A0h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+B0h] [rbp-68h]
  LARGE_INTEGER v37[4]; // [rsp+B8h] [rbp-60h] BYREF

  v33 = (_QWORD *)a1;
  v36 = a1;
  v32 = a3;
  Handle = 0LL;
  v35 = 0LL;
  v30 = 0LL;
  LODWORD(Object[0]) = 0;
  memset(v37, 0, sizeof(v37));
  v34 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v37, 0x20000u);
  }
  v10 = a2 & 0x300;
  v28 = v10;
  v11 = a2 & 0xFFFFFCFF;
  v29 = v11;
  if ( CmpAcquireShutdownRundown() )
  {
    if ( (a4 & 0x1C) == a4 )
    {
      if ( a6 == 1 )
      {
        v13 = 0x7FFFFFFF0000LL;
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          v13 = a1;
        }
        *(_QWORD *)v13 = 0LL;
        if ( ((unsigned __int8)a3 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        ObjectName = (unsigned __int64)a3->ObjectName;
        *(_OWORD *)Object = 0LL;
        if ( ObjectName >= 0x7FFFFFFF0000LL )
        {
          ObjectName = 0x7FFFFFFF0000LL;
        }
        LODWORD(Object[0]) = *(_DWORD *)ObjectName;
        v15 = *(void **)(ObjectName + 8);
        Object[1] = v15;
        v35 = *(UNICODE_STRING *)Object;
        if ( (unsigned __int16)_mm_cvtsi128_si32(*(__m128i *)Object) && ((unsigned __int8)v15 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
      else
      {
        v35 = *a3->ObjectName;
      }
      Object[0] = a3->RootDirectory;
      v30 = Object[0];
      ParseContext = (char *)CmpAllocateParseContext();
      v32 = (POBJECT_ATTRIBUTES)ParseContext;
      if ( ParseContext )
      {
        if ( CmpTraceRoutine )
        {
          if ( Object[0] )
          {
            PreviousMode = KeGetCurrentThread()->PreviousMode;
            Object[0] = 0LL;
            if ( ObReferenceObjectByHandle(v30, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, Object, 0LL) >= 0 )
            {
              v34 = *((_QWORD *)Object[0] + 1);
              ObfDereferenceObject(Object[0]);
            }
          }
        }
        *((_DWORD *)ParseContext + 7) = v10;
        *((_QWORD *)ParseContext + 9) = a5;
        *((_DWORD *)ParseContext + 6) = a4;
        v17 = CmKeyObjectType;
        CurrentSilo = PsGetCurrentSilo();
        v19 = ObOpenObjectByNameEx(
                (__int64)a3,
                (struct _OBJECT_TYPE *)v17,
                a6,
                0LL,
                v11,
                (__int64)ParseContext,
                CurrentSilo,
                &Handle);
        if ( v19 >= 0 )
        {
          *v33 = Handle;
        }
      }
      else
      {
        v19 = -1073741670;
      }
      if ( CmpTraceRoutine )
      {
        v26 = v34;
        LOBYTE(v26) = 11;
        guard_dispatch_icall_no_overrides(v26, v37, (unsigned int)v19, 0LL, v34, &v35);
      }
      if ( !ParseContext )
      {
        goto LABEL_30;
      }
      if ( *((_QWORD *)ParseContext + 11) )
      {
        CmpLockRegistry();
        CmpDereferenceKeyControlBlock(*((_QWORD *)ParseContext + 11));
        CmpUnlockRegistry();
      }
      v20 = (__int64 **)(ParseContext + 144);
      v21 = (__int64 *)*((_QWORD *)ParseContext + 18);
      v22 = (__int64 *)*v21;
      if ( (char *)v21[1] == ParseContext + 144 && (__int64 *)v22[1] == v21 )
      {
        *v20 = v22;
        v22[1] = (__int64)v20;
        if ( v21 == (__int64 *)v20 )
        {
LABEL_29:
          CmSiFreeMemory((PPRIVILEGE_SET)ParseContext);
LABEL_30:
          CmpReleaseShutdownRundown();
          return (unsigned int)v19;
        }
        while ( 1 )
        {
          CmpFreeExtraParameter(v21);
          v21 = *v20;
          v24 = **v20;
          if ( (__int64 **)(*v20)[1] != v20 || *(__int64 **)(v24 + 8) != v21 )
          {
            break;
          }
          *v20 = (__int64 *)v24;
          *(_QWORD *)(v24 + 8) = v20;
          if ( v21 == (__int64 *)v20 )
          {
            goto LABEL_29;
          }
        }
      }
      __fastfail(3u);
    }
    CmpReleaseShutdownRundown();
    return 3221225714LL;
  }
  else
  {
    if ( CmpTraceRoutine )
    {
      LOBYTE(v12) = 11;
      guard_dispatch_icall_no_overrides(v12, v37, 3221225865LL, 0LL, 0LL, 0LL);
    }
    return 3221225865LL;
  }
}
