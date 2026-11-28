/*
 * XREFs of FastWideCharStringToMultiByteString @ 0x18013BB38
 * Callers:
 *     InternetTimeToSystemTimeW @ 0x18013BDD0 (InternetTimeToSystemTimeW.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 */

__int64 __fastcall FastWideCharStringToMultiByteString(
        __int64 a1,
        const WCHAR *a2,
        CHAR *lpMultiByteStr,
        __int64 a4,
        CHAR **a5,
        CHAR **a6)
{
  ULONG LastErrorValue; // ebx
  unsigned int v9; // eax
  int cbMultiByte; // ebx
  CHAR *Heap; // rax
  CHAR *v12; // rdi

  if ( lpMultiByteStr )
    *lpMultiByteStr = 0;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( lpMultiByteStr && a5 && a6 )
  {
    if ( WideCharToMultiByte(0, 0, a2, -1, lpMultiByteStr, 30, 0LL, 0LL) )
    {
      LastErrorValue = 0;
      *a5 = lpMultiByteStr;
    }
    else
    {
      *lpMultiByteStr = 0;
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue == 122 )
      {
        v9 = WideCharToMultiByte(0, 0, a2, -1, 0LL, 0, 0LL, 0LL);
        cbMultiByte = v9;
        if ( v9 )
        {
          Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
          v12 = Heap;
          if ( Heap )
          {
            if ( WideCharToMultiByte(0, 0, a2, -1, Heap, cbMultiByte, 0LL, 0LL) )
            {
              *a5 = v12;
              LastErrorValue = 0;
              *a6 = v12;
            }
            else
            {
              LastErrorValue = NtCurrentTeb()->LastErrorValue;
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
            }
          }
          else
          {
            return 8;
          }
        }
        else
        {
          return NtCurrentTeb()->LastErrorValue;
        }
      }
    }
  }
  else
  {
    return 87;
  }
  return LastErrorValue;
}
