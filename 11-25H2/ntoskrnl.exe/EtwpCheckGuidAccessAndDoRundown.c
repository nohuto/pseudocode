/*
 * XREFs of EtwpCheckGuidAccessAndDoRundown
 * Callers:
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     __security_check_cookie
 *     EtwpCheckGuidAccess
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpLogKernelTraceRundown
 *     memmove
 */

__int64 __fastcall EtwpCheckGuidAccessAndDoRundown(
        struct _ETW_SILODRIVERSTATE *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned __int16 **a5,
        unsigned int a6)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // edx
  unsigned int i; // ecx
  unsigned int v14; // ecx
  unsigned int **v15; // rax
  __int128 v16[2]; // [rsp+30h] [rbp-68h] BYREF

  memset(v16, 0, sizeof(v16));
  result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 >= a1->MaxLoggers )
    {
      return 3221225480LL;
    }
    v11 = *((_DWORD *)a5 + 3);
    if ( v11 == -2147483647 )
    {
      v12 = *((_DWORD *)a5 + 2);
      if ( v12 <= 0x20 && (v12 & 3) == 0 )
      {
        for ( i = 1; i < a6; ++i )
        {
          if ( HIDWORD(a5[2 * i + 1]) == -2147483644 && ((__int64)a5[2 * i + 1] & 3) != 0 )
          {
            return 3221225485LL;
          }
        }
        memmove(v16, *a5, *((unsigned int *)a5 + 2));
        v14 = a6 - 1;
        v15 = (unsigned int **)(a5 + 2);
        if ( a6 <= 1 )
        {
          v14 = 0;
          v15 = 0LL;
        }
        EtwpLogKernelTraceRundown(a1, a3, v16, a4, v15, v14);
        return v10;
      }
    }
    else
    {
      if ( v11 != -2147483646 )
      {
        return (unsigned int)-1073741811;
      }
      if ( *((_DWORD *)a5 + 2) == 8 )
      {
        return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, **a5, a3, a4);
      }
    }
    return 3221225485LL;
  }
  return result;
}
