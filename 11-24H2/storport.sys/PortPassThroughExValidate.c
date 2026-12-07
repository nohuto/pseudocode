/*
 * XREFs of PortPassThroughExValidate
 * Callers:
 *     PortPassThroughExSendAsync
 * Callees:
 *     PortPassThroughExGetDataBuffers
 *     PortPassThroughExNormalize
 *     PortPassThroughExValidateNormalizedRequest
 *     PortpPassThroughZeroUnusedBuffers
 */

__int64 __fastcall PortPassThroughExValidate(
        __int64 a1,
        _IRP *a2,
        char a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6)
{
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-20h] BYREF

  v10 = PortPassThroughExNormalize(a6, a2);
  if ( v10 >= 0 )
  {
    v10 = PortPassThroughExValidateNormalizedRequest((__int64)a6, (__int64)a2, a3);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      v16[0] = 0LL;
      PortpPassThroughZeroUnusedBuffers((__int64)a2);
      PortPassThroughExGetDataBuffers((__int64)a6, (__int64)a2, a3, &v15, v16);
      v11 = *(unsigned int *)(a1 + 152);
      if ( (v11 & v15) != 0
        || (v12 = a6[8], (_DWORD)v12)
        && ((unsigned int)((v12 + (unsigned __int64)(v15 & 0xFFF) + 4095) >> 12) > a4 || (unsigned int)v12 > a5) )
      {
        v10 = -1073741811;
      }
      if ( (v11 & v16[0]) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      v13 = a6[9];
      if ( (_DWORD)v13 )
      {
        if ( (unsigned int)((v13 + (unsigned __int64)(v16[0] & 0xFFF) + 4095) >> 12) > a4 || (unsigned int)v13 > a5 )
        {
          return (unsigned int)-1073741811;
        }
      }
    }
  }
  return (unsigned int)v10;
}
