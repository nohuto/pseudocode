/*
 * XREFs of SepCaptureTokenSecurityAttributesAndOperationsInformation
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCaptureTokenSecurityOperations
 *     SepFreeCapturedTokenSecurityAttributesInformation
 */

__int64 __fastcall SepCaptureTokenSecurityAttributesAndOperationsInformation(
        unsigned __int64 *a1,
        char a2,
        unsigned __int64 **a3)
{
  _DWORD *v5; // rax
  unsigned int v6; // r14d
  unsigned __int64 v7; // rbx
  __int64 result; // rax
  _DWORD *v9; // rdi
  int v10; // edi
  unsigned __int64 *Pool2; // rax
  _QWORD *v12; // rbx
  PVOID v13; // rcx
  PVOID P; // [rsp+80h] [rbp+18h] BYREF
  PVOID v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  P = 0LL;
  *a3 = 0LL;
  if ( a2 )
  {
    if ( ((unsigned __int8)a1 & 3) != 0 )
    {
      goto LABEL_13;
    }
    v5 = (_DWORD *)a1[1];
    if ( !v5 )
    {
      return 3221225485LL;
    }
    if ( ((unsigned __int8)v5 & 3) != 0 )
    {
      goto LABEL_13;
    }
    v6 = 0;
    v7 = *a1;
    if ( *a1 )
    {
      if ( (*a1 & 3) != 0 )
      {
LABEL_13:
        ExRaiseDatatypeMisalignment();
      }
      v7 = *a1;
      v6 = *(_DWORD *)(*a1 + 4);
      v9 = (_DWORD *)a1[1];
    }
    else
    {
      v9 = (_DWORD *)a1[1];
      if ( *v5 != 1 )
      {
        return 3221225485LL;
      }
    }
    result = SepCaptureTokenSecurityOperations(v9, v6, a2, &P);
    if ( (int)result >= 0 )
    {
      if ( v7
        && (v10 = SepCaptureTokenSecurityAttributesInformation(v7, v9, v6, a2, 1, (unsigned __int64 **)&v15), v10 < 0) )
      {
        v12 = 0LL;
        v13 = P;
      }
      else
      {
        Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'oAeS');
        v12 = v15;
        v13 = P;
        if ( !Pool2 )
        {
          v10 = -1073741801;
          goto LABEL_26;
        }
        Pool2[1] = (unsigned __int64)P;
        *Pool2 = (unsigned __int64)v12;
        *a3 = Pool2;
        v10 = 0;
      }
      if ( v10 >= 0 )
      {
        return (unsigned int)v10;
      }
LABEL_26:
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
      }
      if ( v12 )
      {
        SepFreeCapturedTokenSecurityAttributesInformation(v12);
      }
      return (unsigned int)v10;
    }
  }
  else if ( a1[1] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    return 3221225485LL;
  }
  return result;
}
