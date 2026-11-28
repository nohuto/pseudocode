/*
 * XREFs of BasepCreateBnoIsolationObjectDirectories @ 0x18018A960
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x18007B450 (BasepGetNamedObjectDirectoryForToken.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x18018AB54 (BasepCreateBnoIsolationSymbolicLinks.c)
 */

__int64 __fastcall BasepCreateBnoIsolationObjectDirectories(HANDLE TokenHandle, __int64 a2)
{
  HANDLE v3; // rdi
  int NamedObjectDirectoryForToken; // edi
  unsigned int v5; // r14d
  HANDLE *Heap; // rbx
  __int64 i; // rsi
  HANDLE v8; // rcx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+20h] BYREF
  HANDLE TokenHandlea; // [rsp+98h] [rbp+28h] BYREF

  *(_QWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  TokenHandlea = 0LL;
  v3 = TokenHandle;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( !TokenHandle )
  {
    NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandlea);
    if ( NamedObjectDirectoryForToken < 0 )
    {
      Heap = 0LL;
      v5 = 0;
      goto LABEL_11;
    }
    v3 = TokenHandlea;
  }
  v5 = 5;
  Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x28uLL);
  if ( Heap )
  {
    NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(v3, 1, 0, 15LL, &Handle);
    if ( NamedObjectDirectoryForToken >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Attributes = 128;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)a2;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      NamedObjectDirectoryForToken = NtCreateDirectoryObjectEx(Heap, 0xFu, &ObjectAttributes, 0LL, 1u);
      if ( NamedObjectDirectoryForToken >= 0 )
      {
        NamedObjectDirectoryForToken = BasepCreateBnoIsolationSymbolicLinks(
                                         Handle,
                                         (__int64)(Heap + 2),
                                         (__int64)(Heap + 3),
                                         (__int64)(Heap + 4));
        if ( NamedObjectDirectoryForToken >= 0 )
        {
          *(_QWORD *)(a2 + 24) = Heap;
          Heap = 0LL;
          *(_DWORD *)(a2 + 16) = 5;
        }
      }
    }
  }
  else
  {
    NamedObjectDirectoryForToken = -1073741801;
  }
LABEL_11:
  if ( TokenHandlea )
    NtClose(TokenHandlea);
  if ( Handle )
    NtClose(Handle);
  if ( Heap )
  {
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
    {
      v8 = Heap[i];
      if ( v8 )
        NtClose(v8);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return (unsigned int)NamedObjectDirectoryForToken;
}
