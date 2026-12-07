/*
 * XREFs of CmpCheckExeOwnerForPca
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObQuerySecurityObject
 *     PsGetCurrentThreadProcess
 *     PsReferenceProcessFilePointer
 *     RtlEqualSid
 */

char CmpCheckExeOwnerForPca()
{
  _EX_RUNDOWN_REF *CurrentThreadProcess; // rax
  _BYTE *Pool2; // rax
  PVOID v2; // rcx
  _BYTE *v3; // rdi
  int v4; // ebx
  __int64 v5; // rax
  _BYTE *v6; // rdx
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  Object = 0LL;
  LODWORD(NumberOfBytes) = 0;
  if ( !CmpTrustedInstallerSid )
  {
    return 0;
  }
  CurrentThreadProcess = (_EX_RUNDOWN_REF *)PsGetCurrentThreadProcess();
  if ( (int)PsReferenceProcessFilePointer(CurrentThreadProcess, (ULONG_PTR *)&Object) < 0 )
  {
    return 0;
  }
  if ( (unsigned int)ObQuerySecurityObject((__int64)Object, 1, 0LL, 0, &NumberOfBytes) != -1073741789 )
  {
    v2 = Object;
    goto LABEL_16;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  MC');
  v2 = Object;
  v3 = Pool2;
  if ( !Pool2 )
  {
LABEL_16:
    ObfDereferenceObject(v2);
    return 0;
  }
  v4 = ObQuerySecurityObject((__int64)Object, 1, (__int64)Pool2, NumberOfBytes, &NumberOfBytes);
  ObfDereferenceObject(Object);
  if ( v4 >= 0 && *v3 == 1 )
  {
    if ( *((__int16 *)v3 + 1) >= 0 )
    {
      v6 = (_BYTE *)*((_QWORD *)v3 + 1);
    }
    else
    {
      v5 = *((unsigned int *)v3 + 1);
      if ( !(_DWORD)v5 )
      {
LABEL_12:
        ExFreePoolWithTag(v3, 0);
        return 1;
      }
      v6 = &v3[v5];
    }
    if ( !v6 || !RtlEqualSid(CmpTrustedInstallerSid, v6) )
    {
      goto LABEL_12;
    }
  }
  ExFreePoolWithTag(v3, 0);
  return 0;
}
