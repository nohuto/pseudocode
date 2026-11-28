/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800F862C
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800F8550 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     SHCreateSharedMutex @ 0x1800F87BC (SHCreateSharedMutex.c)
 */

int __fastcall CBaseMutex::Lock(CBaseMutex *this, DWORD a2)
{
  int result; // eax
  HANDLE *v5; // rsi
  char v6; // bl
  DWORD v7; // eax

  result = -2147019873;
  if ( *(_WORD *)this )
  {
    v5 = (HANDLE *)((char *)this + 520);
    v6 = 1;
    result = 1;
    if ( !*((_QWORD *)this + 65) )
    {
      result = SHCreateSharedMutex(this, this, (char *)this + 520);
      if ( result >= 0 )
      {
        v7 = WaitForSingleObject(*v5, a2);
        if ( v7 == -1 || v7 == 258 )
          v6 = 0;
        *((_BYTE *)this + 528) = v6;
        if ( v6 )
          return 0;
        else
          return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
