/*
 * XREFs of CmpOpenHiveFiles
 * Callers:
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpInitHiveFromFile
 * Callees:
 *     CmpOpenHiveFile
 *     CmpQueryFileSecurityDescriptor
 *     CmSiFreeMemory
 *     SetFailureLocation
 *     ZwClose
 */

__int64 __fastcall CmpOpenHiveFiles(
        UNICODE_STRING *Source,
        int a2,
        unsigned int a3,
        int *a4,
        char *a5,
        _QWORD *a6,
        void *a7,
        int *a8,
        __int64 a9)
{
  unsigned int v10; // ecx
  HANDLE v11; // rbx
  HANDLE v12; // rdi
  struct _PRIVILEGE_SET *v13; // r13
  unsigned int v14; // edx
  unsigned int v15; // r15d
  int v16; // eax
  int v17; // r14d
  HANDLE v18; // r12
  int v20; // r15d
  int v21; // eax
  int v22; // r8d
  int v23; // [rsp+28h] [rbp-71h]
  char v24; // [rsp+58h] [rbp-41h]
  unsigned int v25; // [rsp+5Ch] [rbp-3Dh]
  int v26; // [rsp+60h] [rbp-39h] BYREF
  int v27; // [rsp+64h] [rbp-35h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-31h] BYREF
  int v29; // [rsp+70h] [rbp-29h]
  int v30; // [rsp+74h] [rbp-25h] BYREF
  HANDLE v31; // [rsp+78h] [rbp-21h] BYREF
  struct _PRIVILEGE_SET *v32; // [rsp+80h] [rbp-19h] BYREF
  HANDLE v33[10]; // [rsp+88h] [rbp-11h] BYREF
  char v35; // [rsp+F0h] [rbp+57h]

  v35 = 1;
  v26 = 0;
  v27 = 0;
  v10 = (a3 >> 19) & 0x40;
  v30 = 0;
  v24 = 0;
  v11 = 0LL;
  v29 = a2 & 0x8000;
  v31 = 0LL;
  v12 = 0LL;
  Handle = 0LL;
  v13 = 0LL;
  v33[0] = 0LL;
  v32 = 0LL;
  if ( (a2 & 0x8000) != 0 )
  {
    v35 = 0;
    v14 = v10 | ((a2 & 0x40000 | 0x10000u) >> 11);
  }
  else
  {
    v14 = v10 | 2;
    if ( (a3 & 0x40000000) == 0 )
    {
      v14 = (a3 >> 19) & 0x40;
    }
    if ( *a5 )
    {
      v14 |= 1u;
    }
  }
  v15 = v14 | 0x100;
  if ( (a3 & 0x10) == 0 )
  {
    v15 = v14;
  }
  v25 = v15;
  v16 = CmpOpenHiveFile(Source, 0, &v31, &v26, v15, a7, a8, 0LL, 0LL, a9);
  v17 = v16;
  if ( v16 < 0 )
  {
    SetFailureLocation(a9, 0, 45, v16, 16);
    v18 = v31;
    goto LABEL_10;
  }
  if ( v26 == 2 )
  {
    v24 = 1;
    v25 = v15 | 0x10;
  }
  v18 = v31;
  if ( !v29 )
  {
    v17 = CmpQueryFileSecurityDescriptor(v31, &v32);
    if ( v17 < 0 )
    {
      SetFailureLocation(a9, 0, 45, v17, 32);
      v13 = v32;
      goto LABEL_10;
    }
    v13 = v32;
  }
  if ( (a3 & 0x10000000) != 0 )
  {
    v20 = 1;
    v21 = CmpOpenHiveFile(Source, 1, &Handle, &v27, v25, a7, 0LL, v13, 0LL, a9);
    if ( v21 >= 0 )
    {
      v11 = Handle;
LABEL_26:
      if ( v35 )
      {
LABEL_27:
        *a6 = v18;
        v18 = 0LL;
        a6[1] = v11;
        v11 = 0LL;
        a6[3] = 0LL;
        a6[2] = v12;
        *a5 = v24;
        *a4 = v20;
        goto LABEL_10;
      }
      if ( v20 != 2 )
      {
        if ( v11 )
        {
          goto LABEL_27;
        }
        goto LABEL_36;
      }
      goto LABEL_31;
    }
    if ( !v35 )
    {
      goto LABEL_36;
    }
    v23 = 48;
    v22 = 45;
    goto LABEL_41;
  }
  v20 = 2;
  v21 = CmpOpenHiveFile(Source, 4, &Handle, &v27, v25, a7, 0LL, v13, 0LL, a9);
  if ( v21 >= 0 )
  {
    v11 = Handle;
LABEL_24:
    v21 = CmpOpenHiveFile(Source, 5, v33, &v30, v25, a7, 0LL, v13, 0LL, a9);
    if ( v21 >= 0 )
    {
      v12 = v33[0];
      goto LABEL_26;
    }
    v12 = 0LL;
    if ( !v35 )
    {
LABEL_31:
      if ( v11 )
      {
        if ( v12 )
        {
          goto LABEL_27;
        }
        ZwClose(v11);
        v11 = 0LL;
      }
      if ( v12 )
      {
        ZwClose(v12);
        v12 = 0LL;
      }
LABEL_36:
      v20 = 0;
      goto LABEL_27;
    }
    v23 = 80;
    goto LABEL_40;
  }
  if ( !v35 )
  {
    goto LABEL_24;
  }
  v23 = 64;
LABEL_40:
  v22 = 28;
LABEL_41:
  v17 = v21;
  SetFailureLocation(a9, 0, v22, v21, v23);
LABEL_10:
  if ( v18 )
  {
    ZwClose(v18);
  }
  if ( v11 )
  {
    ZwClose(v11);
  }
  if ( v13 )
  {
    CmSiFreeMemory(v13);
  }
  return (unsigned int)v17;
}
