/*
 * XREFs of _CmCreateInterfaceClassWorker
 * Callers:
 *     _CmCreateInterfaceClass
 * Callees:
 *     _CmOpenCommonClassRegKey
 *     _CmRaiseCreateEvent
 */

__int64 __fastcall CmCreateInterfaceClassWorker(
        __int64 a1,
        const WCHAR *a2,
        ACCESS_MASK a3,
        HANDLE *a4,
        _BYTE *a5,
        __int16 a6)
{
  int v9; // ebx
  _DWORD v11[6]; // [rsp+40h] [rbp-18h] BYREF

  v11[0] = 0;
  if ( a6 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v9 = CmOpenCommonClassRegKey(a1, a2, 64, 0, a3, 1, a4, v11);
    if ( v9 >= 0 )
    {
      if ( v11[0] == 1 )
      {
        *a5 = 1;
        CmRaiseCreateEvent(a1, (__int64)a2, 4u, (__int64)*a4);
      }
      else
      {
        *a5 = 0;
      }
    }
  }
  return (unsigned int)v9;
}
