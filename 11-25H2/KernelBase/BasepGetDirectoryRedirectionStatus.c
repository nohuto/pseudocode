/*
 * XREFs of BasepGetDirectoryRedirectionStatus @ 0x180191C68
 * Callers:
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     InternalCreateDirectoryW @ 0x18006A15C (InternalCreateDirectoryW.c)
 *     InternalRemoveDirectoryW @ 0x180101468 (InternalRemoveDirectoryW.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x1800BFAF0 (RtlStringCchCopyW.c)
 *     RtlStringCchLengthW @ 0x180191500 (RtlStringCchLengthW.c)
 *     BasepGetFileRedirectionStatus @ 0x180191D94 (BasepGetFileRedirectionStatus.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetDirectoryRedirectionStatus(_WORD *a1, __int64 a2)
{
  char *v3; // rsi
  __int64 result; // rax
  __int64 v6; // rdi
  _WORD *v7; // r10
  char *v8; // r10
  char *Heap; // rax
  int FileRedirectionStatus; // ebx
  __int64 v11; // [rsp+20h] [rbp-258h] BYREF
  char v12; // [rsp+30h] [rbp-248h] BYREF

  v11 = 0LL;
  v3 = 0LL;
  result = RtlStringCchLengthW(a1, 0x7FFFFFFFLL, &v11);
  if ( (int)result >= 0 )
  {
    v6 = v11;
    if ( a1[v11 - 1] == 92 )
    {
      v7 = a1;
    }
    else
    {
      v8 = &v12;
      if ( (unsigned __int64)(v11 + 2) > 0x104 )
      {
        Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * (v11 + 2));
        v8 = Heap;
        if ( !Heap )
          return (unsigned int)-1073741801;
        v3 = Heap;
      }
      FileRedirectionStatus = RtlStringCchCopyW(v8, v6 + 2, (__int64)a1);
      if ( FileRedirectionStatus < 0 )
      {
LABEL_11:
        if ( v3 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
        return (unsigned int)FileRedirectionStatus;
      }
      *(_DWORD *)&v7[v6] = 92;
    }
    FileRedirectionStatus = BasepGetFileRedirectionStatus(v7, a2);
    goto LABEL_11;
  }
  return result;
}
