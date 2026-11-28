/*
 * XREFs of LoadAppExecutionAliasInfoForExecutable @ 0x180118134
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     GetAppExecutionAliasInfo @ 0x180102710 (GetAppExecutionAliasInfo.c)
 *     IsGetAppExecutionAliasPathExPresent @ 0x18012AEAC (IsGetAppExecutionAliasPathExPresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x18012AF00 (IsLoadAppExecutionAliasInfoExPresent.c)
 */

__int64 __fastcall LoadAppExecutionAliasInfoForExecutable(
        HANDLE KeyHandle,
        __int64 a2,
        __int64 a3,
        void *a4,
        _QWORD *a5)
{
  PVOID Heap; // rdi
  NTSTATUS v10; // ebx
  NTSTATUS v11; // eax
  ULONG v12; // r15d
  ULONG BufferSize; // ebx
  wchar_t *i; // rax
  const WCHAR *v15; // rbx
  ULONG ReturnedLength; // [rsp+30h] [rbp-20h] BYREF
  int Buffer; // [rsp+34h] [rbp-1Ch] BYREF
  _WORD v19[4]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  wchar_t *Context; // [rsp+48h] [rbp-8h] BYREF

  Buffer = 0;
  ReturnedLength = 0;
  if ( (unsigned __int8)IsGetAppExecutionAliasPathExPresent() && (unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
  {
    Heap = 0LL;
    if ( !KeyHandle )
      return (unsigned int)GetAppExecutionAliasInfo(a2, 0LL, a3, a4, (__int64)a5);
    v10 = LdrQueryImageFileKeyOption(KeyHandle, L"AppExecutionAliasRedirect", 4u, &Buffer, 4u, 0LL);
    if ( v10 < 0 )
      return (unsigned int)v10;
    if ( Buffer != 1 )
      return (unsigned int)-1073741275;
    v11 = LdrQueryImageFileKeyOption(KeyHandle, L"AppExecutionAliasRedirectPackages", 1u, v19, 4u, &ReturnedLength);
    v10 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != -2147483643 )
        return (unsigned int)v10;
      v12 = ReturnedLength >> 1;
      BufferSize = ReturnedLength + 2;
      Heap = RtlAllocateHeap(a4, 0, ReturnedLength + 2);
      if ( !Heap )
        return (unsigned int)-1073741801;
      v10 = LdrQueryImageFileKeyOption(
              KeyHandle,
              L"AppExecutionAliasRedirectPackages",
              1u,
              Heap,
              BufferSize,
              &ReturnedLength);
      *((_WORD *)Heap + v12) = 0;
    }
    else if ( ReturnedLength != 4 || v19[0] != 42 || v19[1] )
    {
      v10 = -1073741790;
    }
    if ( v10 < 0 )
    {
      if ( Heap )
LABEL_29:
        RtlFreeHeap(a4, 0, Heap);
      return (unsigned int)v10;
    }
    if ( !Heap )
      return (unsigned int)GetAppExecutionAliasInfo(a2, 0LL, a3, a4, (__int64)a5);
    Context = 0LL;
    for ( i = wcstok_s((wchar_t *)Heap, L";", &Context); ; i = wcstok_s(0LL, L";", &Context) )
    {
      v15 = i;
      if ( !i )
      {
        v10 = -1073741275;
        goto LABEL_29;
      }
      v20 = 0LL;
      if ( (int)GetAppExecutionAliasInfo(a2, (__int64)i, a3, a4, (__int64)&v20) >= 0 )
      {
        if ( !v20 )
          continue;
        if ( CompareStringOrdinal(v15, -1, *(LPCWCH *)(v20 + 40), -1, 1) == 2 )
        {
          v10 = 0;
          *a5 = v20;
          goto LABEL_29;
        }
      }
      if ( v20 )
        FreeAppExecutionAliasInfoEx(v20);
    }
  }
  return 3221225474LL;
}
