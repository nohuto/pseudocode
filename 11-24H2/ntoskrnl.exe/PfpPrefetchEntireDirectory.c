/*
 * XREFs of PfpPrefetchEntireDirectory
 * Callers:
 *     PfSnPrefetchMetadata
 * Callees:
 *     IopQueryXxxInformation
 *     IopXxxControlFile
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 */

__int64 PfpPrefetchEntireDirectory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, OBJECT_ATTRIBUTES *a5, ...)
{
  HANDLE RootDirectory; // r9
  PUNICODE_STRING ObjectName; // r8
  int v10; // eax
  __int64 v11; // rsi
  int v12; // edi
  ULONG_PTR v13; // rdi
  __int64 v15; // [rsp+68h] [rbp-9h] BYREF
  __int64 v16[2]; // [rsp+70h] [rbp-1h] BYREF
  int v17[2]; // [rsp+80h] [rbp+Fh] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+27h]
  va_list va; // [rsp+F0h] [rbp+7Fh] BYREF

  va_start(va, a5);
  v15 = 0LL;
  RootDirectory = a5->RootDirectory;
  ObjectName = a5->ObjectName;
  *(_QWORD *)v17 = 0LL;
  v19 = 0x200000000LL;
  *(_OWORD *)v16 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v10 = PfpOpenHandleCreate((__int64)v17, a1, (__int64)ObjectName, (__int64)RootDirectory, 1048577, 16417, 0, a2);
  v11 = v19;
  v12 = v10;
  if ( v10 >= 0 )
  {
    if ( a4 )
    {
      v13 = BugCheckParameter2[0];
      if ( (int)IopQueryXxxInformation(
                  (struct _FILE_OBJECT *)BugCheckParameter2[0],
                  6,
                  8u,
                  0,
                  (__int64)&v15,
                  (__int64 *)va,
                  1) >= 0 )
      {
        *(_QWORD *)(a4 + 12) = v15;
        *(_QWORD *)a4 = *(_QWORD *)(v13 + 24);
        *(_DWORD *)(a4 + 8) = v11;
      }
    }
    v12 = IopXxxControlFile(
            *(struct _DEVICE_OBJECT **)v17,
            0LL,
            0LL,
            0LL,
            (unsigned int *)v16,
            0x90120u,
            (char *)a3,
            8 * *(_DWORD *)(a3 + 4) + 16,
            0LL,
            0,
            0,
            0);
    if ( v12 >= 0 )
    {
      v12 = 0;
    }
  }
  if ( (v11 & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose((__int64)v17, a1);
  }
  return (unsigned int)v12;
}
