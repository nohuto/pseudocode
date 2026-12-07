/*
 * XREFs of IsUserAssignedAccessMultiApp
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     GetAssignedAccessTypeForUser
 *     GetSidStringFromToken
 */

__int64 __fastcall IsUserAssignedAccessMultiApp(void *a1)
{
  unsigned int v1; // ebx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)hMem) >= 0 )
  {
    LOBYTE(v1) = (unsigned int)GetAssignedAccessTypeForUser((unsigned __int16 *)hMem[0], 0) == 2;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)hMem);
    return v1;
  }
  else
  {
    if ( hMem[0] )
    {
      LocalFree(hMem[0]);
    }
    return 0LL;
  }
}
