/*
 * XREFs of IopFileUtilWalkDirectoryTreeBottomUp
 * Callers:
 *     NtEnableLastKnownGood
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFileUtilWalkDirectoryTreeHelper
 *     RtlCopyUnicodeString
 */

__int64 __fastcall IopFileUtilWalkDirectoryTreeBottomUp(PCUNICODE_STRING SourceString)
{
  __int64 Length; // rdx
  int v3; // edi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v5; // rbx
  _QWORD *v6; // rax
  PVOID **v7; // rcx
  UNICODE_STRING *v8; // rbx
  PVOID *v9; // rax
  PVOID *v10; // rax
  __int16 v12; // [rsp+28h] [rbp-D8h]
  PVOID v13; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h]
  __int64 v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int FileInformation[256]; // [rsp+60h] [rbp-A0h] BYREF

  Length = SourceString->Length;
  P = &v13;
  v13 = &v13;
  v15[1] = (__int64)v15;
  v3 = 0;
  v15[0] = (__int64)v15;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 38, 'uFoI');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].Length = 0;
    Pool2[1].MaximumLength = SourceString->Length;
    Pool2[1].Buffer = &Pool2[2].Length;
    RtlCopyUnicodeString(Pool2 + 1, SourceString);
    v6 = v13;
    if ( *((PVOID **)v13 + 1) != &v13 )
    {
LABEL_19:
      __fastfail(3u);
    }
    *(_QWORD *)&v5->Length = v13;
    v5->Buffer = (wchar_t *)&v13;
    v6[1] = v5;
    v13 = v5;
    while ( v5 != (UNICODE_STRING *)&v13 )
    {
      v3 = IopFileUtilWalkDirectoryTreeHelper(v5 + 1, 8, 0LL, 0LL, FileInformation, v12, (__int64)&v13);
      if ( v3 < 0 )
      {
        goto LABEL_17;
      }
      v5 = *(UNICODE_STRING **)&v5->Length;
    }
    while ( 1 )
    {
      v7 = (PVOID **)v13;
      if ( v13 == &v13 )
      {
        break;
      }
      v8 = (UNICODE_STRING *)P;
      if ( *(PVOID **)P != &v13 )
      {
        goto LABEL_19;
      }
      v9 = (PVOID *)*((_QWORD *)P + 1);
      if ( *v9 != P )
      {
        goto LABEL_19;
      }
      P = (PVOID)*((_QWORD *)P + 1);
      *v9 = &v13;
      v3 = IopFileUtilWalkDirectoryTreeHelper(
             v8 + 1,
             7,
             (__int64)PpLastGoodDeleteFilesCallback,
             0LL,
             FileInformation,
             v12,
             (__int64)v15);
      ExFreePoolWithTag(v8, 'uFoI');
    }
    if ( v3 < 0 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v3 = -1073741670;
LABEL_17:
    while ( 1 )
    {
      v7 = (PVOID **)v13;
LABEL_13:
      if ( v7 == (PVOID **)&v13 )
      {
        break;
      }
      if ( v7[1] != &v13 )
      {
        goto LABEL_19;
      }
      v10 = *v7;
      if ( (*v7)[1] != v7 )
      {
        goto LABEL_19;
      }
      v13 = *v7;
      v10[1] = &v13;
      ExFreePoolWithTag(v7, 'uFoI');
    }
  }
  return (unsigned int)v3;
}
