/*
 * XREFs of MmGetFileNameForSection
 * Callers:
 *     DbgkpSectionToFileHandle
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     ObQueryNameStringMode
 */

__int64 __fastcall MmGetFileNameForSection(__int64 a1, __int64 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  PVOID Pool; // rax
  unsigned __int64 v7; // r14
  struct _FILE_OBJECT *v8; // rsi
  int v9; // eax
  int v10; // ebp
  unsigned int v11; // ebp
  PVOID v12; // rax
  __int64 result; // rax
  ULONG v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 56);
  v3 = 0;
  v14 = 0;
  *a2 = 0LL;
  if ( (v2 & 0x20) == 0 )
  {
    return 3221225545LL;
  }
  Pool = MiAllocatePool(0x100uLL, 0x400uLL, 538996045);
  *a2 = (__int64)Pool;
  if ( !Pool )
  {
    return 3221225495LL;
  }
  v7 = MiSectionControlArea(a1);
  v8 = (struct _FILE_OBJECT *)MiReferenceControlAreaFile(v7);
  v9 = ObQueryNameStringMode(v8, *a2, 0x400u, &v14, 0);
  v10 = v9;
  if ( v9 >= 0 )
  {
LABEL_8:
    MiDereferenceControlAreaFile(v7, (unsigned __int64)v8);
    return v3;
  }
  if ( v9 != -1073741820 )
  {
    goto LABEL_13;
  }
  ExFreePoolWithTag((PVOID)*a2, 0);
  v11 = v14 + 1024;
  if ( v14 >= 0xFFFFFC00 || v14 == 0 )
  {
    *a2 = 0LL;
    MiDereferenceControlAreaFile(v7, (unsigned __int64)v8);
    return 3221225495LL;
  }
  v12 = MiAllocatePool(0x100uLL, v11, 538996045);
  *a2 = (__int64)v12;
  if ( !v12 )
  {
    v3 = -1073741801;
    goto LABEL_8;
  }
  v10 = ObQueryNameStringMode(v8, (__int64)v12, v11, &v14, 0);
  if ( v10 >= 0 )
  {
    goto LABEL_8;
  }
LABEL_13:
  MiDereferenceControlAreaFile(v7, (unsigned __int64)v8);
  ExFreePoolWithTag((PVOID)*a2, 0);
  result = (unsigned int)v10;
  *a2 = 0LL;
  return result;
}
