/*
 * XREFs of EfspHasTCBPrivilege @ 0x14027DD3C
 * Callers:
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

char EfspHasTCBPrivilege()
{
  _DWORD *Pool2; // rbx
  char v1; // di
  __int64 i; // rcx
  ULONG TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  TokenHandle = 0LL;
  Pool2 = 0LL;
  TokenInformationLength = 0;
  v1 = 0;
  if ( ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle) >= 0
    && ZwQueryInformationToken(TokenHandle, TokenPrivileges, 0LL, 0, &TokenInformationLength) == -1073741789 )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, TokenInformationLength, 1265854021LL);
    if ( Pool2 )
    {
      if ( ZwQueryInformationToken(TokenHandle, TokenPrivileges, Pool2, TokenInformationLength, &TokenInformationLength) >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < *Pool2; i = (unsigned int)(i + 1) )
        {
          if ( Pool2[3 * i + 1] == 7 && !Pool2[3 * i + 2] )
          {
            v1 = 1;
            break;
          }
        }
      }
    }
  }
  if ( TokenHandle )
    ZwClose(TokenHandle);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  return v1;
}
