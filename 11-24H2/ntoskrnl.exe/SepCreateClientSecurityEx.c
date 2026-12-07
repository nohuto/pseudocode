/*
 * XREFs of SepCreateClientSecurityEx
 * Callers:
 *     AlpcpCreateSecurityContext
 *     AlpcpExposeTokenAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeCreateClientSecurityFromSubjectContext
 *     SeCreateClientSecurityFromSubjectContextEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObpPushStackInfo
 *     PsGetCurrentServerSilo
 *     PsIsCurrentThreadInServerSilo
 *     PsIsHostSilo
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopySid
 *     SeCopyClientToken
 *     SeGetTokenControlInformation
 *     SepAppendAceToTokenObjectAcl
 *     SepCopyClientTokenAndSetSilo
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepGetAnonymousToken
 *     SeQueryServerSiloToken
 */

__int64 __fastcall SepCreateClientSecurityEx(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        char a9,
        unsigned __int8 *SourceSid,
        __int64 a11)
{
  char v12; // dl
  _QWORD *v14; // r15
  unsigned int v15; // eax
  __int64 result; // rax
  __int64 v17; // rbx
  char v18; // al
  bool v19; // al
  BOOLEAN IsCurrentThreadInServerSilo; // al
  int inserted; // edi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 Process; // rcx
  ULONG_PTR v24; // rax
  void *v25; // rdi
  __int64 v26; // rcx
  int AnonymousToken; // r15d
  unsigned __int8 *v28; // r12
  PVOID v29; // r15
  _QWORD *v30; // rdi
  void *v31; // rcx
  struct _FILE_OBJECT *v32; // rcx
  ULONG v33; // r13d
  PVOID Pool2; // rax
  _WORD *v35; // r8
  int appended; // eax
  __int64 v37; // rdi
  __int64 v38; // r8
  _EJOB *CurrentServerSilo; // rax
  int v40; // eax
  unsigned int Src; // [rsp+20h] [rbp-60h]
  __int64 v42; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v43[4]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v44; // [rsp+68h] [rbp-18h]
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v12 = 0;
  v42 = 0LL;
  Object = 0LL;
  v14 = (_QWORD *)a1;
  if ( *(_BYTE *)(a2 + 8) >= 2u )
  {
    return 3221225485LL;
  }
  v15 = *(_DWORD *)(a2 + 4);
  if ( v15 > 3 )
  {
    return 3221225637LL;
  }
  if ( a4 != 2 )
  {
    v17 = a11;
    *(_BYTE *)(a11 + 25) = *(_BYTE *)(a2 + 9);
    goto LABEL_7;
  }
  if ( (int)v15 > (int)a6 )
  {
    if ( !a7 )
    {
      return 3221225637LL;
    }
    v12 = 1;
  }
  if ( a6 > 1 && (!a3 || a6 == 3) )
  {
    v19 = a5 || *(_BYTE *)(a2 + 9);
    v17 = a11;
    *(_BYTE *)(a11 + 25) = v19;
    if ( !v12 )
    {
LABEL_7:
      if ( *(_BYTE *)(a2 + 8) )
      {
        *(_BYTE *)(v17 + 24) = 1;
        if ( a3 )
        {
          SeGetTokenControlInformation(a1, v17 + 28);
        }
LABEL_10:
        *(_DWORD *)v17 = 12;
        *(_DWORD *)(v17 + 4) = *(_DWORD *)(a2 + 4);
        *(_BYTE *)(v17 + 8) = *(_BYTE *)(a2 + 8);
        v18 = *(_BYTE *)(a2 + 9);
LABEL_11:
        *(_QWORD *)(v17 + 16) = v14;
        *(_BYTE *)(v17 + 9) = v18;
        result = 0LL;
        *(_BYTE *)(v17 + 26) = a3;
        return result;
      }
      *(_BYTE *)(v17 + 24) = 0;
      IsCurrentThreadInServerSilo = PsIsCurrentThreadInServerSilo();
      Object = 0LL;
      if ( IsCurrentThreadInServerSilo )
      {
        v37 = v14[3];
        if ( SeQueryServerSiloToken(v14, (PESILO *)&Object) >= 0 && PsIsHostSilo((PESILO)Object) && v37 == 999 )
        {
          CurrentServerSilo = PsGetCurrentServerSilo();
          v40 = SepCopyClientTokenAndSetSilo((__int64)v14, *(_DWORD *)(a2 + 4), CurrentServerSilo, (PVOID *)&v42);
        }
        else
        {
          v40 = SeCopyClientToken((__int64)v14, *(_DWORD *)(a2 + 4), v38, 0, 0LL, (PVOID *)&v42);
        }
        v14 = (_QWORD *)v42;
        inserted = v40;
        goto LABEL_24;
      }
      Src = *(_DWORD *)(a2 + 4);
      v43[0] = 48LL;
      memset(&v43[1], 0, 24);
      v44 = 0LL;
      inserted = SepDuplicateToken((__int64)v14, (__int64)v43, 0, 2, Src, 0, 0, (char **)&Object);
      if ( inserted < 0 )
      {
        goto LABEL_23;
      }
      if ( a9 )
      {
        v28 = SourceSid;
        v29 = 0LL;
        v30 = Object;
        if ( SourceSid )
        {
          v33 = 4 * SourceSid[1] + 8;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v33, 'iSeS');
          v29 = Pool2;
          if ( !Pool2 )
          {
            inserted = -1073741670;
            goto LABEL_23;
          }
          RtlCopySid(v33, Pool2, v28);
        }
        v31 = (void *)v30[138];
        if ( v31 )
        {
          ExFreePoolWithTag(v31, 0);
        }
        v30[138] = v29;
      }
      inserted = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
      if ( inserted >= 0 )
      {
        v32 = (struct _FILE_OBJECT *)Object;
        if ( (*((_DWORD *)Object + 50) & 0x4000) == 0
          || (v35 = (_WORD *)*((_QWORD *)Object + 98)) == 0LL
          || (appended = SepAppendAceToTokenObjectAcl((struct _FILE_OBJECT *)Object, 983551, v35),
              v32 = (struct _FILE_OBJECT *)Object,
              inserted = appended,
              appended >= 0) )
        {
          SepFinalizeTokenAcls(v32);
          v14 = Object;
          goto LABEL_24;
        }
        ObfDereferenceObject(Object);
      }
LABEL_23:
      v14 = 0LL;
LABEL_24:
      if ( inserted < 0 )
      {
        return (unsigned int)inserted;
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((_DWORD)v14 - 48);
        ObpPushStackInfo((_DWORD)v14 - 48);
      }
      goto LABEL_10;
    }
  }
  else
  {
    if ( !a7 )
    {
      return 3221225637LL;
    }
    v17 = a11;
  }
  if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
  {
    goto LABEL_61;
  }
  if ( !a8 )
  {
    a1 = 0LL;
LABEL_61:
    AnonymousToken = SepGetAnonymousToken(a1, &Object);
    goto LABEL_40;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a8 == CurrentThread )
  {
    Process = (__int64)CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *(_QWORD *)(a8 + 544);
  }
  v24 = PsReferencePrimaryTokenWithTag(Process, 0x746C6644u);
  v25 = (void *)v24;
  if ( (*(_DWORD *)(v24 + 200) & 0x4000) != 0 )
  {
    v26 = v24;
  }
  else
  {
    v26 = 0LL;
  }
  AnonymousToken = SepGetAnonymousToken(v26, &Object);
  ObfDereferenceObject(v25);
LABEL_40:
  if ( AnonymousToken < 0 )
  {
    return (unsigned int)AnonymousToken;
  }
  v14 = Object;
  result = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((_DWORD)v14 - 48);
      ObpPushStackInfo((_DWORD)v14 - 48);
    }
    *(_QWORD *)v17 = 12LL;
    *(_BYTE *)(v17 + 8) = 0;
    v18 = *(_BYTE *)(a2 + 9);
    *(_BYTE *)(v17 + 24) = 0;
    goto LABEL_11;
  }
  return result;
}
