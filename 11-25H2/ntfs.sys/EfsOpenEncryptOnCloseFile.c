/*
 * XREFs of EfsOpenEncryptOnCloseFile
 * Callers:
 *     <none>
 * Callees:
 *     EfspFileRequiresEncryption
 *     memmove
 *     memset
 *     SrpDeleteEnterpriseId
 */

__int64 __fastcall EfsOpenEncryptOnCloseFile(
        __int64 a1,
        _IRP *a2,
        _OWORD *a3,
        const void **a4,
        const void **a5,
        unsigned __int16 *a6,
        _QWORD *a7)
{
  const void **v7; // rsi
  const void **v9; // r12
  char *v11; // r14
  int v13; // eax
  NTSTATUS v14; // ebx
  __int64 v15; // rcx
  void *v16; // rax
  unsigned int v17; // ecx
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edi
  char *Pool2; // rax
  _QWORD *v25; // rdi
  const WCHAR *v26; // rdi
  const void **v27; // [rsp+40h] [rbp-48h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp-40h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-38h] BYREF
  char v30; // [rsp+A0h] [rbp+18h] BYREF

  v7 = 0LL;
  v9 = a5;
  v11 = 0LL;
  v27 = 0LL;
  v30 = 0;
  TokenInformation = 0LL;
  UnicodeString = 0LL;
  if ( !a3 )
  {
    if ( !a4 )
    {
      if ( !a5 )
      {
        v14 = STATUS_INVALID_PARAMETER;
        goto LABEL_11;
      }
      goto LABEL_3;
    }
LABEL_28:
    v14 = STATUS_INVALID_PARAMETER;
    goto LABEL_11;
  }
  if ( !a4 )
  {
    goto LABEL_28;
  }
LABEL_3:
  v13 = EfspFileRequiresEncryption(a1, a2, 0, a6, 2, &v30, (__int64)&v27);
  v7 = v27;
  v14 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_11;
  }
  if ( !v30 )
  {
LABEL_18:
    *a7 = v11;
    goto LABEL_11;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v16 = *(void **)(v15 + 32);
  if ( !v16 )
  {
    v16 = *(void **)(v15 + 48);
  }
  v14 = SeQueryInformationToken(v16, TokenUser, &TokenInformation);
  if ( v14 >= 0 )
  {
    v14 = RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u);
    if ( v14 >= 0 )
    {
      v17 = *(unsigned __int16 *)v7 + 80;
      v19 = v17 + UnicodeString.Length;
      if ( v19 < v17 )
      {
        goto LABEL_10;
      }
      v20 = v19 + 4;
      if ( v19 + 4 < v19 )
      {
        goto LABEL_10;
      }
      if ( a4 )
      {
        v21 = v20 + *(unsigned __int16 *)a4;
        if ( v21 < v20 )
        {
          goto LABEL_10;
        }
        v20 = v21 + 2;
        if ( v21 + 2 < v21 )
        {
          goto LABEL_10;
        }
      }
      if ( v9 )
      {
        v22 = v20 + *(unsigned __int16 *)v9;
        if ( v22 < v20 )
        {
          goto LABEL_10;
        }
        v20 = v22 + 2;
        if ( v22 + 2 < v22 )
        {
          goto LABEL_10;
        }
      }
      v23 = v20;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'msfE');
      v11 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v23);
        if ( a3 )
        {
          *((_OWORD *)v11 + 1) = *a3;
        }
        v25 = v11 + 80;
        if ( a4 && *(_WORD *)a4 )
        {
          memmove(v11 + 80, a4[1], *(unsigned __int16 *)a4);
          RtlInitUnicodeString((PUNICODE_STRING)v11 + 2, (PCWSTR)v11 + 40);
          v25 = (_QWORD *)((char *)v25 + 2 * ((unsigned __int64)*(unsigned __int16 *)a4 >> 1) + 2);
        }
        if ( v9 && *(_WORD *)v9 )
        {
          memmove(v25, v9[1], *(unsigned __int16 *)v9);
          *v25 = 0x5C003F005C005CLL;
          RtlInitUnicodeString((PUNICODE_STRING)v11 + 3, (PCWSTR)v25);
          v25 = (_QWORD *)((char *)v25 + 2 * ((unsigned __int64)*(unsigned __int16 *)v9 >> 1) + 2);
        }
        memmove(v25, v7[1], *(unsigned __int16 *)v7);
        RtlInitUnicodeString((PUNICODE_STRING)v11 + 4, (PCWSTR)v25);
        v26 = (const WCHAR *)v25 + ((unsigned __int64)*(unsigned __int16 *)v7 >> 1);
        memmove((void *)(v26 + 1), UnicodeString.Buffer, UnicodeString.Length);
        RtlInitUnicodeString((PUNICODE_STRING)v11, v26 + 1);
      }
      if ( !v11 )
      {
LABEL_10:
        v14 = STATUS_NO_MEMORY;
        goto LABEL_11;
      }
      goto LABEL_18;
    }
  }
LABEL_11:
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  if ( v7 )
  {
    SrpDeleteEnterpriseId(v7);
  }
  return (unsigned int)v14;
}
