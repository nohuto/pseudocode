/*
 * XREFs of ObReferenceObjectByName
 * Callers:
 *     AlpcpCreateClientPort
 *     CmLoadDifferencingKey
 *     IopGetDriverPathInformation
 *     IopGetLegacyVetoListDrivers
 *     ObShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     HalPutDmaAdapter
 *     memset_0
 *     ObpCaptureObjectName
 *     ObpCheckObjectReference
 *     ObpFreeObjectNameBuffer
 *     ObpLookupObjectName
 *     ObpReleaseLookupContext
 *     PsGetCurrentSilo
 *     SeCaptureSubjectContextEx
 *     SeClearLearningModeObjectInformation
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObReferenceObjectByName(
        unsigned __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        POBJECT_TYPE a5,
        char a6,
        __int64 a7,
        PADAPTER_OBJECT *a8)
{
  int v9; // r15d
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _EJOB *Silo; // rax
  BOOLEAN v15; // r8
  unsigned __int64 v16; // rdx
  NTSTATUS v17; // [rsp+70h] [rbp-90h] BYREF
  PADAPTER_OBJECT DmaAdapter; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int128 v22; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-48h]
  __int128 v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-20h] BYREF
  struct _ACCESS_STATE v27; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v28[28]; // [rsp+1A0h] [rbp+A0h] BYREF

  v9 = a2;
  memset_0(v28, 0, sizeof(v28));
  DmaAdapter = 0LL;
  v19 = 0LL;
  memset_0(&v27, 0, sizeof(v27));
  v21 = 0LL;
  v25 = 0LL;
  *(_OWORD *)v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !a1 )
  {
    return 3221225523LL;
  }
  result = ObpCaptureObjectName(a6, a1, (__int64)&v19, 1);
  v17 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !v19.Length )
  {
    return 3221225523LL;
  }
  if ( a3
    || (CurrentThread = KeGetCurrentThread(),
        a3 = (__int64 *)&v27,
        memset(&SubjectContext, 0, sizeof(SubjectContext)),
        SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, &SubjectContext),
        v17 = SepCreateAccessStateFromSubjectContext(&SubjectContext, &v27, v28, a4, &a5->TypeInfo.GenericMapping),
        v17 >= 0) )
  {
    Silo = PsGetCurrentSilo();
    v17 = ObpLookupObjectName(
            0LL,
            &v19,
            v9,
            a5,
            a6,
            a7,
            0LL,
            0LL,
            Silo,
            (struct _ACCESS_STATE *)a3,
            v20,
            0LL,
            (ULONG_PTR *)&DmaAdapter);
    ObpReleaseLookupContext((__int64)v20);
    *a8 = 0LL;
    if ( v17 >= 0 )
    {
      if ( SepLearningModeTokenCount )
      {
        v16 = LOBYTE(DmaAdapter[-2].DmaOperations) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)DmaAdapter - 48) >> 8);
        *(_QWORD *)&v24 = 0LL;
        *(_QWORD *)&v23 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v16] + 16;
        *((_QWORD *)&v23 + 1) = &v19;
        SeSetLearningModeObjectInformation((__int64)&v22);
      }
      if ( ObpCheckObjectReference((struct _FILE_OBJECT *)DmaAdapter, (__int64)a3, v15, a6, &v17) )
      {
        *a8 = DmaAdapter;
      }
      else
      {
        HalPutDmaAdapter(DmaAdapter);
      }
      SeClearLearningModeObjectInformation();
    }
    if ( a3 == (__int64 *)&v27 )
    {
      SeDeleteAccessState((__int64)a3);
    }
  }
  ObpFreeObjectNameBuffer((__int64)&v19);
  return (unsigned int)v17;
}
