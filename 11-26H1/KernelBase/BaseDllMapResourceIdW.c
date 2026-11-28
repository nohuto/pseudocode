/*
 * XREFs of BaseDllMapResourceIdW @ 0x180089320
 * Callers:
 *     EnumResourceNamesInternal @ 0x180087C60 (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x1800891C0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

__int64 __fastcall BaseDllMapResourceIdW(const wchar_t *a1)
{
  WCHAR *v1; // rdi
  WCHAR *v2; // rbx
  ULONG v3; // ebx
  size_t v4; // rax
  WCHAR *Heap; // rax
  WCHAR *v6; // rsi
  WCHAR v7; // cx
  NTSTATUS v8; // ecx
  NTSTATUS v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  ULONG Value; // [rsp+58h] [rbp+10h] BYREF

  v1 = (WCHAR *)a1;
  DestinationString = 0LL;
  Value = 0;
  if ( (unsigned __int64)a1 < 0x10000 )
    return (__int64)a1;
  if ( *a1 != 35 )
  {
    v3 = KernelBaseGlobalData;
    v4 = wcslen(a1);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, v3, 2 * v4 + 2);
    v6 = Heap;
    if ( Heap )
    {
      v2 = Heap;
      while ( 1 )
      {
        v7 = *v1;
        if ( !*v1 )
          break;
        ++v1;
        *v6++ = RtlUpcaseUnicodeChar(v7);
      }
      *v6 = 0;
      return (__int64)v2;
    }
    v8 = -1073741801;
LABEL_10:
    BaseSetLastNTError(v8);
    return -1LL;
  }
  RtlInitUnicodeString(&DestinationString, a1 + 1);
  v9 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
  v2 = (WCHAR *)Value;
  if ( v9 < 0 || (Value & 0xFFFF0000) != 0 )
  {
    if ( v9 >= 0 )
      v9 = -1073741811;
    v8 = v9;
    goto LABEL_10;
  }
  return (__int64)v2;
}
