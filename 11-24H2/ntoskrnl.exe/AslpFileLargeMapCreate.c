/*
 * XREFs of AslpFileLargeMapCreate
 * Callers:
 *     AslpFileLargeEnsureLargeFileMapping
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslpFileLargeMapDelete
 *     MmSecureVirtualMemory
 *     ZwCreateSection
 *     ZwMapViewOfSection
 */

__int64 __fastcall AslpFileLargeMapCreate(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi
  HANDLE *v6; // rcx
  void *FileHandle; // rax
  NTSTATUS v8; // eax
  const char *v9; // r9
  __int64 v10; // r8
  HANDLE v11; // rax
  unsigned __int64 v12; // rsi
  SIZE_T *v13; // r15
  HANDLE v14; // rax
  ULONG SectionPageProtection[2]; // [rsp+20h] [rbp-60h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v19; // [rsp+D0h] [rbp+50h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v3 = AslAlloc((__int64)a1, 0x50uLL);
  v19 = v3;
  v4 = v3;
  if ( !v3 )
  {
    v5 = -1073741801;
    goto LABEL_20;
  }
  ObjectAttributes.RootDirectory = 0LL;
  v6 = (HANDLE *)(v3 + 1);
  FileHandle = *(void **)a2;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateSection(v6, 0xF0005u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = "ZwCreateSection failed [%x]";
    v10 = 346LL;
LABEL_5:
    SectionPageProtection[0] = v8;
    AslLogCallPrintf(1LL, (__int64)"AslpFileLargeMapCreate", v10, (__int64)v9, *(_QWORD *)SectionPageProtection);
    goto LABEL_20;
  }
  v4[8] = *(_QWORD *)(a2 + 16) - 4096LL - (unsigned __int16)(*(_QWORD *)(a2 + 16) - 4096);
  v8 = ZwMapViewOfSection(
         (HANDLE)v4[1],
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID *)v4 + 6,
         0LL,
         0LL,
         (PLARGE_INTEGER)v4 + 8,
         v4 + 7,
         ViewUnmap,
         0x500000u,
         2u);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = "ZwMapViewOfSection failed to map the end of the file [%x]";
    v10 = 374LL;
    goto LABEL_5;
  }
  v11 = MmSecureVirtualMemory((PVOID)v4[6], v4[7], 2u);
  v4[9] = v11;
  if ( !v11 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeMapCreate",
      381LL,
      (__int64)"MmSecureVirtualMemory failed to secure the end view");
LABEL_10:
    v5 = -1073741823;
    goto LABEL_20;
  }
  v12 = *(_QWORD *)(a2 + 16);
  v13 = v4 + 3;
  if ( v12 > 0x20000000 )
  {
    v12 = 0x20000000LL;
  }
  do
  {
    *v13 = v12;
    v4[4] = 0LL;
    v8 = ZwMapViewOfSection(
           (HANDLE)v4[1],
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PVOID *)v4 + 2,
           0LL,
           0LL,
           (PLARGE_INTEGER)v4 + 4,
           v4 + 3,
           ViewUnmap,
           0x500000u,
           2u);
    v12 >>= 1;
    v5 = v8;
  }
  while ( v8 == STATUS_NO_MEMORY && v12 >= 0x100000 );
  if ( v8 < 0 )
  {
    v9 = "ZwMapViewOfSection failed to map the start of the file [%x]";
    v10 = 416LL;
    goto LABEL_5;
  }
  v14 = MmSecureVirtualMemory((PVOID)v4[2], *v13, 2u);
  v4[5] = v14;
  if ( !v14 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeMapCreate",
      423LL,
      (__int64)"MmSecureVirtualMemory failed to secure the start view");
    goto LABEL_10;
  }
  *v4 = a2;
  *a1 = v4;
  v4 = 0LL;
  v19 = 0LL;
  v5 = 0;
LABEL_20:
  if ( v4 )
  {
    AslpFileLargeMapDelete(&v19);
  }
  return v5;
}
