/*
 * XREFs of NtfsWriteCheck
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     NtfsLoadSecurityDescriptor
 *     TxfAccessCheck
 */

__int64 __fastcall NtfsWriteCheck(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _SECURITY_SUBJECT_CONTEXT *v8; // rbp
  char *v9; // rcx
  char v10; // al
  char v11; // bl
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned __int8 v13; // bl
  int v15; // edx
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  int v18; // [rsp+C0h] [rbp+18h] BYREF
  int v19; // [rsp+C8h] [rbp+20h] BYREF

  v18 = 0;
  v19 = 0;
  v8 = *(_SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL) + 8LL);
  if ( !*(_QWORD *)(a3 + 208) )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
  }
  v9 = *(char **)(a4 + 184);
  v10 = *v9;
  if ( *v9 )
  {
    if ( v10 == 13 )
    {
      if ( !*(_BYTE *)(a4 + 64) && v9[1] == 4 )
      {
        v11 = 0;
        goto LABEL_6;
      }
      goto LABEL_8;
    }
    if ( v10 != 6 )
    {
      if ( v10 != 5 || *((_DWORD *)v9 + 4) != 71 || (v9[2] & 1) == 0 )
      {
        goto LABEL_5;
      }
LABEL_8:
      v11 = 1;
      goto LABEL_6;
    }
    v15 = *((_DWORD *)v9 + 4);
    v16 = (unsigned int)(v15 - 10);
    if ( (unsigned int)v16 <= 0x3E )
    {
      v17 = 0x4080000000000003LL;
      if ( _bittest64(&v17, v16) )
      {
        v11 = (v9[2] & 1) == 0;
        goto LABEL_6;
      }
    }
    if ( v15 != 71 )
    {
      goto LABEL_5;
    }
  }
  if ( (v9[2] & 1) != 0 )
  {
    goto LABEL_8;
  }
LABEL_5:
  v11 = *(_BYTE *)(a4 + 64);
LABEL_6:
  SeLockSubjectContext(v8 + 1);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v13 = TxfAccessCheck(
          a1,
          a2,
          a3,
          (__int64)&v8[1],
          1u,
          0,
          0x120116u,
          0,
          0LL,
          (__int64)FileObjectGenericMapping,
          v11,
          (__int64)&v19,
          0LL,
          (__int64)&v18,
          (__int64)v8);
  SeUnlockSubjectContext(v8 + 1);
  return v13;
}
