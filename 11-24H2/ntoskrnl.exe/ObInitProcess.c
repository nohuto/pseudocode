/*
 * XREFs of ObInitProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExCreateHandleTable
 *     ExDestroyHandleTable
 *     ExDupHandleTable
 *     ExEnumHandleTable
 *     ExReleaseRundownProtection_0
 *     ExSweepHandleTable
 *     ObReferenceProcessHandleTable
 *     SeCaptureSubjectContext
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObInitProcess(_EX_RUNDOWN_REF *a1, _KPROCESS *a2, unsigned int a3, _BYTE *a4)
{
  unsigned int *v8; // rsi
  unsigned int *HandleTable; // r14
  char v10; // al
  int v12; // r14d
  unsigned int *v13; // rbx
  PACCESS_TOKEN PrimaryToken; // r9
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v17; // [rsp+80h] [rbp+20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  if ( !a1 )
  {
    v8 = 0LL;
    HandleTable = (unsigned int *)ExCreateHandleTable((ULONG_PTR)a2, 1);
    goto LABEL_3;
  }
  v8 = (unsigned int *)ObReferenceProcessHandleTable(a1);
  if ( !v8 )
  {
    return 3221225738LL;
  }
  v12 = ExDupHandleTable((ULONG_PTR)a2, v8, a3, a4, (__int64 *)&v17);
  if ( v12 >= 0 )
  {
    HandleTable = v17;
LABEL_3:
    if ( HandleTable )
    {
      a2[1].KernelTime = (unsigned __int64)HandleTable;
      v10 = SepAuditingForSubCategory(124, 1);
      LOBYTE(v17) = v10;
      if ( dword_140F04E00 )
      {
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        SeCaptureSubjectContext(&SubjectContext);
        PrimaryToken = SubjectContext.PrimaryToken;
        if ( SubjectContext.ClientToken )
        {
          PrimaryToken = SubjectContext.ClientToken;
        }
        SepAdtIncorporatePerUserPolicy(0x18u, 1, 0, (__int64)PrimaryToken, &v17);
        SeReleaseSubjectContext(&SubjectContext);
        v10 = (char)v17;
      }
      if ( v10 )
      {
        *(_QWORD *)&v15 = a2;
        *((_QWORD *)&v15 + 1) = a1;
        ExEnumHandleTable(
          HandleTable,
          (char (__fastcall *)(__int64, __int64 *, __int64, __int64))ObAuditInheritedHandleProcedure,
          (__int64 *)&v15,
          0LL);
      }
      if ( v8 )
      {
        ExReleaseRundownProtection_0(a1 + 61);
      }
      return 0LL;
    }
    else
    {
      a2[1].KernelTime = 0LL;
      if ( v8 )
      {
        ExReleaseRundownProtection_0(a1 + 61);
      }
      return 3221225626LL;
    }
  }
  ExReleaseRundownProtection_0(a1 + 61);
  v13 = v17;
  if ( v17 )
  {
    ExSweepHandleTable(a2, (__int64)v17, 0);
    ExDestroyHandleTable(v13);
  }
  return (unsigned int)v12;
}
