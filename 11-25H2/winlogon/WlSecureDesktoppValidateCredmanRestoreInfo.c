/*
 * XREFs of WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400A2E00
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest @ 0x1400A2F20 (WlSecureDesktoppValidateGenericRequest.c)
 * Callees:
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     CredpValidateString @ 0x1400A2188 (CredpValidateString.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall WlSecureDesktoppValidateCredmanRestoreInfo(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  NTSTATUS v6; // ebx
  size_t v7; // rdi
  unsigned int v8; // esi
  size_t v9; // rbp
  HANDLE ProcessHeap; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  void *v14; // rcx
  size_t Size; // [rsp+50h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  LODWORD(Size) = 0;
  if ( !CredpValidateString(*a1, 0x104u, 0, &Size) )
    return (unsigned int)-1073741811;
  v6 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v6 < 0 )
    goto LABEL_6;
  v7 = (unsigned int)Size;
  v8 = Size + 352;
  v9 = (unsigned int)(Size + 352);
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 0, v8);
  v12 = v11;
  if ( !v11 )
  {
    v6 = -1073741801;
LABEL_6:
    if ( TokenHandle )
      NtClose(TokenHandle);
    return (unsigned int)v6;
  }
  memset_0(v11, 0, v9);
  v14 = v12 + 44;
  v12[1] = TokenHandle;
  if ( (_DWORD)v7 )
  {
    *v12 = v14;
    memcpy_0(v14, (const void *)*a1, v7);
  }
  else
  {
    *v12 = 0LL;
  }
  *a2 = v12;
  v6 = 0;
  *a3 = v8;
  return (unsigned int)v6;
}
