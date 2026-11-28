/*
 * XREFs of EfsSameContext @ 0x1402A8054
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C77C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 * Callees:
 *     EfspIsAesKeyValid @ 0x140059A94 (EfspIsAesKeyValid.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     EfsSameDesKeyBlob @ 0x14012D070 (EfsSameDesKeyBlob.c)
 *     EfspIsDesKeyValid @ 0x14012DD34 (EfspIsDesKeyValid.c)
 *     EfsSameAesKeyBlob @ 0x14014CBA4 (EfsSameAesKeyBlob.c)
 */

__int64 __fastcall EfsSameContext(int *a1, int *a2, _BYTE *a3)
{
  int v6; // ebp
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned int v9; // esi
  char v10; // cl
  char v11; // r12
  int *v12; // r13
  _DWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // ebp
  const void *v17; // rdx
  const void *v18; // rcx
  size_t v19; // r8
  char v20; // al
  int v21; // r8d
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  char v24; // [rsp+80h] [rbp+8h] BYREF
  char v25; // [rsp+88h] [rbp+10h]
  int *v26; // [rsp+90h] [rbp+18h]
  int *v27; // [rsp+98h] [rbp+20h]

  v27 = 0LL;
  v6 = 0;
  v26 = 0LL;
  v7 = 0;
  v24 = 0;
  v23 = 0LL;
  v22 = 0LL;
  *a3 = 0;
  if ( a1 == a2 )
  {
    *a3 = 1;
    return 0LL;
  }
  v9 = a1[1];
  if ( v9 != a2[1]
    || a1[6] != a2[6]
    || *((_QWORD *)a1 + 4) != *((_QWORD *)a2 + 4)
    || *((_QWORD *)a1 + 5) != *((_QWORD *)a2 + 5) )
  {
    return 0LL;
  }
  if ( v9 == 26126 || v9 == 26128 || v9 == 536897040 || (v10 = 0, v9 == 1073767952) )
    v10 = 1;
  v25 = v10;
  if ( v9 == 26113 || (v11 = 0, v9 == 26116) )
    v11 = 1;
  v12 = a1 + 20;
  v13 = a2 + 20;
  if ( v10 )
  {
    v6 = *v12;
    v14 = (__int64)(a2 + 20);
    v27 = a1 + 20;
    v26 = a2 + 20;
    if ( v6 != *v13 )
      return 0LL;
    result = EfspIsAesKeyValid((__int64)(a1 + 20), &v24);
    if ( !v24 )
      return result;
    if ( (int)result < 0 )
      return result;
    result = EfspIsAesKeyValid(v14, &v24);
    v7 = result;
    if ( !v24 || (int)result < 0 )
      return result;
    v13 = a2 + 20;
  }
  if ( !v11 )
    goto LABEL_34;
  v22 = (__int64)v13;
  v23 = (__int64)(a1 + 20);
  if ( *v12 != *v13 )
    return v7;
  result = EfspIsDesKeyValid((__int64)(a1 + 20), &v24);
  if ( v24 )
  {
    if ( (int)result >= 0 )
    {
      result = EfspIsDesKeyValid(v22, &v24);
      v7 = result;
      if ( v24 )
      {
        if ( (int)result >= 0 )
        {
LABEL_34:
          if ( a1[6] != 1 )
          {
            v15 = *((_QWORD *)a1 + 7) - *((_QWORD *)a2 + 7);
            if ( !v15 )
              v15 = *((_QWORD *)a1 + 8) - *((_QWORD *)a2 + 8);
            if ( v15 )
              return v7;
          }
          if ( !v25 )
            goto LABEL_43;
          v16 = v6 - 1;
          if ( !v16 )
          {
            v20 = EfsSameAesKeyBlob((__int64)v27, (__int64)v26, v9);
            goto LABEL_42;
          }
          if ( v16 == 2 )
          {
            if ( *a1 != *a2 )
              return v7;
            v17 = v26 + 2;
            v18 = v27 + 2;
            v19 = (unsigned int)(*a1 - 88);
          }
          else
          {
LABEL_43:
            if ( v11 )
            {
              v20 = EfsSameDesKeyBlob(v23, v22, v9);
              goto LABEL_42;
            }
            v21 = *a1;
            v17 = a2 + 20;
            v18 = a1 + 20;
            if ( *a1 >= (unsigned int)*a2 )
              v21 = *a2;
            v19 = (unsigned int)(v21 - 87);
          }
          v20 = memcmp(v18, v17, v19) == 0;
LABEL_42:
          *a3 = v20;
          return v7;
        }
      }
    }
  }
  return result;
}
