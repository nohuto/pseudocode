/*
 * XREFs of ?MapFrameBufferPointer@DXGADAPTER@@QEAAJI_KPEA_KPEAPEAX@Z
 * Callers:
 *     DxgkMapFrameBufferPointerCB
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::MapFrameBufferPointer(
        DXGADAPTER *this,
        unsigned int a2,
        ULONG_PTR a3,
        unsigned __int64 *a4,
        void **a5)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  const wchar_t *v8; // r9
  __int64 v9; // rbp
  unsigned __int64 v10; // r9
  NTSTATUS v11; // esi
  __int64 result; // rax
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  PVOID MappedBase; // [rsp+70h] [rbp+8h] BYREF
  ULONG_PTR ViewSize; // [rsp+80h] [rbp+18h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+88h] [rbp+20h] BYREF

  ViewSize = a3;
  v6 = *a4;
  if ( a2 >= *((_DWORD *)this + 74) )
  {
    v7 = a2;
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 11667;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"MapFrameBufferPointer Invalid physical adapter index. Index=%u",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (a3 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(2LL, a3);
    v8 = L"MapFrameBufferPointer Size (%I64u) is not a multiple of PAGE_SIZE";
    v14 = 0LL;
    v13 = 0LL;
    WdLogGlobalForLineNumber = 11673;
LABEL_11:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, ViewSize, v13, v14, 0LL, 0LL);
    return 3221225485LL;
  }
  v9 = *((_QWORD *)this + 380) + 344LL * a2;
  v10 = *(_QWORD *)(v9 + 56);
  if ( v6 + a3 > v10 || v6 + a3 < v6 )
  {
    WdLogSingleEntry3(2LL, a3, v6, v10);
    v8 = L"MapFrameBufferPointer Size (%I64u) and Offset (%I64u) is invalid. Maximum frame buffer size is %I64u";
    v14 = *(_QWORD *)(v9 + 56);
    v13 = v6;
    WdLogGlobalForLineNumber = 11685;
    goto LABEL_11;
  }
  MappedBase = 0LL;
  SectionOffset.QuadPart = v6;
  v11 = MmMapViewInSystemSpaceEx(*(PVOID *)(v9 + 64), &MappedBase, &ViewSize, &SectionOffset, 0LL);
  if ( v11 >= 0 )
  {
    *a5 = MappedBase;
    *a4 -= SectionOffset.QuadPart;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, ViewSize);
    result = (unsigned int)v11;
    WdLogGlobalForLineNumber = 11702;
  }
  return result;
}
