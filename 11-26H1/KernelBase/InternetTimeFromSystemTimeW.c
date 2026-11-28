/*
 * XREFs of InternetTimeFromSystemTimeW @ 0x18013BCC0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     InternetTimeFromSystemTimeA @ 0x180099E80 (InternetTimeFromSystemTimeA.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeW(const SYSTEMTIME *pst, DWORD dwRFC, LPWSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // esi
  unsigned __int64 v5; // rdi
  DWORD v9; // ebx
  CHAR *Heap; // rax
  CHAR *v11; // rbp

  v4 = 0;
  v5 = cbTime;
  if ( cbTime < 0x3C )
  {
    v9 = 122;
LABEL_12:
    SetLastError_0(v9);
    return v4;
  }
  if ( !lpszTime )
  {
    v9 = 87;
    goto LABEL_12;
  }
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbTime);
  v11 = Heap;
  if ( !Heap )
  {
    v9 = 8;
    goto LABEL_12;
  }
  v9 = 0;
  v4 = InternetTimeFromSystemTimeA(pst, dwRFC, Heap, v5);
  if ( v4 )
  {
    if ( v5 > 2 * (unsigned __int64)(unsigned int)MultiByteToWideChar(0, 0, v11, -1, 0LL, 0) )
    {
      MultiByteToWideChar(0, 0, v11, -1, lpszTime, (unsigned int)v5 >> 1);
    }
    else
    {
      v4 = 0;
      v9 = 122;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( v9 )
    goto LABEL_12;
  return v4;
}
