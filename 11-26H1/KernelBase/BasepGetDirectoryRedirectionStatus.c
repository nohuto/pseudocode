/*
 * XREFs of BasepGetDirectoryRedirectionStatus @ 0x18019083C
 * Callers:
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     InternalRemoveDirectoryW @ 0x180105A48 (InternalRemoveDirectoryW.c)
 *     InternalCreateDirectoryW @ 0x180108204 (InternalCreateDirectoryW.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x1800C1530 (RtlStringCchCopyW.c)
 *     RtlStringCchLengthW @ 0x180190108 (RtlStringCchLengthW.c)
 *     BasepGetFileRedirectionStatus @ 0x18019095C (BasepGetFileRedirectionStatus.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetDirectoryRedirectionStatus(_WORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  char *v6; // rsi
  _WORD *v7; // r10
  char *Heap; // rax
  char *v9; // r10
  int FileRedirectionStatus; // ebx
  __int64 v11; // [rsp+20h] [rbp-258h] BYREF
  char v12; // [rsp+30h] [rbp-248h] BYREF

  v11 = 0LL;
  result = RtlStringCchLengthW(a1, 0x7FFFFFFFLL, &v11);
  if ( (int)result >= 0 )
  {
    v5 = v11;
    v6 = 0LL;
    if ( a1[v11 - 1] == 92 )
    {
      v7 = a1;
    }
    else
    {
      if ( (unsigned __int64)(v11 + 2) <= 0x104 )
      {
        v9 = &v12;
      }
      else
      {
        Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * (v11 + 2));
        v9 = Heap;
        if ( !Heap )
          return (unsigned int)-1073741801;
        v6 = Heap;
      }
      FileRedirectionStatus = RtlStringCchCopyW(v9, v5 + 2, a1);
      if ( FileRedirectionStatus < 0 )
      {
LABEL_12:
        if ( v6 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        return (unsigned int)FileRedirectionStatus;
      }
      *(_DWORD *)&v7[v5] = 92;
    }
    FileRedirectionStatus = BasepGetFileRedirectionStatus(v7, a2);
    goto LABEL_12;
  }
  return result;
}
