/*
 * XREFs of LoadAppExecutionAliasInfoForExecutable @ 0x18011C2CC
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     GetAppExecutionAliasInfo @ 0x180106500 (GetAppExecutionAliasInfo.c)
 *     IsGetAppExecutionAliasPathExPresent @ 0x180134B9C (IsGetAppExecutionAliasPathExPresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x180134BF0 (IsLoadAppExecutionAliasInfoExPresent.c)
 */

__int64 __fastcall LoadAppExecutionAliasInfoForExecutable(
        HANDLE KeyHandle,
        __int64 a2,
        __int64 a3,
        void *a4,
        _QWORD *a5)
{
  NTSTATUS v9; // ebx
  NTSTATUS v10; // eax
  __int64 v11; // r15
  ULONG BufferSize; // ebx
  PVOID Heap; // rsi
  wchar_t *i; // rax
  const WCHAR *v15; // rbx
  ULONG ReturnedLength; // [rsp+30h] [rbp-28h] BYREF
  int Buffer; // [rsp+34h] [rbp-24h] BYREF
  _WORD v19[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h] BYREF
  wchar_t *Context[2]; // [rsp+48h] [rbp-10h] BYREF

  Buffer = 0;
  ReturnedLength = 0;
  if ( !(unsigned __int8)IsGetAppExecutionAliasPathExPresent()
    || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
  {
    return 3221225474LL;
  }
  if ( !KeyHandle )
    return (unsigned int)GetAppExecutionAliasInfo(a2, 0LL, a3, a4, (__int64)a5);
  v9 = LdrQueryImageFileKeyOption(KeyHandle, L"AppExecutionAliasRedirect", 4u, &Buffer, 4u, 0LL);
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( Buffer != 1 )
    return (unsigned int)-1073741275;
  v10 = LdrQueryImageFileKeyOption(KeyHandle, L"AppExecutionAliasRedirectPackages", 1u, v19, 4u, &ReturnedLength);
  v9 = v10;
  if ( v10 >= 0 )
  {
    if ( ReturnedLength != 4 || v19[0] != 42 || v19[1] )
      return (unsigned int)-1073741790;
    return (unsigned int)GetAppExecutionAliasInfo(a2, 0LL, a3, a4, (__int64)a5);
  }
  if ( v10 != -2147483643 )
    return (unsigned int)v9;
  v11 = ReturnedLength >> 1;
  BufferSize = ReturnedLength + 2;
  Heap = RtlAllocateHeap(a4, 0, ReturnedLength + 2);
  if ( !Heap )
    return (unsigned int)-1073741801;
  v9 = LdrQueryImageFileKeyOption(
         KeyHandle,
         L"AppExecutionAliasRedirectPackages",
         1u,
         Heap,
         BufferSize,
         &ReturnedLength);
  *((_WORD *)Heap + v11) = 0;
  if ( v9 < 0 )
    goto LABEL_26;
  Context[0] = 0LL;
  for ( i = wcstok_s((wchar_t *)Heap, L";", Context); ; i = wcstok_s(0LL, L";", Context) )
  {
    v15 = i;
    if ( !i )
      break;
    v20 = 0LL;
    if ( (int)GetAppExecutionAliasInfo(a2, (__int64)i, a3, a4, (__int64)&v20) >= 0 )
    {
      if ( !v20 )
        continue;
      if ( CompareStringOrdinal(v15, -1, *(LPCWCH *)(v20 + 40), -1, 1) == 2 )
      {
        v9 = 0;
        *a5 = v20;
        goto LABEL_26;
      }
    }
    if ( v20 )
      FreeAppExecutionAliasInfoEx(v20);
  }
  v9 = -1073741275;
LABEL_26:
  RtlFreeHeap(a4, 0, Heap);
  return (unsigned int)v9;
}
