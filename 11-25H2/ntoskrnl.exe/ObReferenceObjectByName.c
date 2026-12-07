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
        __int64 a5,
        char a6,
        __int64 a7,
        PADAPTER_OBJECT *a8)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _EJOB *Silo; // rax
  BOOLEAN v14; // r8
  unsigned __int64 v15; // rdx
  NTSTATUS v16; // [rsp+70h] [rbp-90h] BYREF
  PADAPTER_OBJECT DmaAdapter; // [rsp+78h] [rbp-88h] BYREF
  __int128 v18; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-60h]
  __int128 v21; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v22; // [rsp+B8h] [rbp-48h]
  __int128 v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26[20]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v27[28]; // [rsp+1A0h] [rbp+A0h] BYREF

  memset_0(v27, 0, sizeof(v27));
  DmaAdapter = 0LL;
  v18 = 0LL;
  memset_0(v26, 0, sizeof(v26));
  v20 = 0LL;
  v24 = 0LL;
  *(_OWORD *)v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !a1 )
  {
    return 3221225523LL;
  }
  result = ObpCaptureObjectName(a6, a1, (__int64)&v18, 1);
  v16 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !(_WORD)v18 )
  {
    return 3221225523LL;
  }
  if ( a3
    || (CurrentThread = KeGetCurrentThread(),
        a3 = v26,
        memset(&SubjectContext, 0, sizeof(SubjectContext)),
        SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, &SubjectContext),
        v16 = SepCreateAccessStateFromSubjectContext(&SubjectContext, v26, v27, a4, (_DWORD *)(a5 + 76)),
        v16 >= 0) )
  {
    Silo = PsGetCurrentSilo();
    v16 = ObpLookupObjectName(0LL, a6, a7, 0LL, 0LL, Silo, (__int64)a3, (__int64)v19, 0LL, (__int64)&DmaAdapter);
    ObpReleaseLookupContext((__int64)v19);
    *a8 = 0LL;
    if ( v16 >= 0 )
    {
      if ( SepLearningModeTokenCount )
      {
        v15 = LOBYTE(DmaAdapter[-2].DmaOperations) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)DmaAdapter - 48) >> 8);
        *(_QWORD *)&v23 = 0LL;
        *(_QWORD *)&v22 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v15] + 16;
        *((_QWORD *)&v22 + 1) = &v18;
        SeSetLearningModeObjectInformation((__int64)&v21);
      }
      if ( ObpCheckObjectReference((struct _FILE_OBJECT *)DmaAdapter, (__int64)a3, v14, a6, &v16) )
      {
        *a8 = DmaAdapter;
      }
      else
      {
        HalPutDmaAdapter(DmaAdapter);
      }
      SeClearLearningModeObjectInformation();
    }
    if ( a3 == v26 )
    {
      SeDeleteAccessState((__int64)a3);
    }
  }
  ObpFreeObjectNameBuffer((__int64)&v18);
  return (unsigned int)v16;
}
