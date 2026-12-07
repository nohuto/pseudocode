/*
 * XREFs of VslGetSecurePageList
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlIterateSecurePagesForHibernation
 *     HvlpGetEncryptedDataFromSecureKernel
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslGetSecurePageList(unsigned __int8 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  __int64 v5; // rbx
  __int64 result; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v10; // [rsp+28h] [rbp-90h]
  __int64 v11; // [rsp+30h] [rbp-88h]
  int v12; // [rsp+38h] [rbp-80h]

  v5 = a1;
  memset_0(v9, 0, 0x68uLL);
  v10 = v5;
  v11 = a2;
  result = VslpEnterIumSecureMode(2u, 2050, 0, (__int64)v9);
  if ( (int)result >= 0 )
  {
    *a4 = v11;
    if ( a3 )
    {
      *a3 = v12;
    }
  }
  return result;
}
