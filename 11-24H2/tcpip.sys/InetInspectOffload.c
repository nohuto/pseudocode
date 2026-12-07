/*
 * XREFs of InetInspectOffload
 * Callers:
 *     OlmQuerySegmentationOffloadSupport
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpIsOffloadPossibleEx
 */

__int64 __fastcall InetInspectOffload(
        unsigned __int64 a1,
        KSPIN_LOCK *a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        unsigned int **a7,
        volatile signed __int64 *a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        bool *a13)
{
  int IsOffloadPossible; // ebx
  __int64 result; // rax
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  char v19[8]; // [rsp+38h] [rbp-50h]
  _BYTE v20[4]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE P[2]; // [rsp+54h] [rbp-34h] BYREF
  char v22; // [rsp+56h] [rbp-32h]
  unsigned __int128 v23; // [rsp+58h] [rbp-30h] BYREF

  P[1] = a11;
  v22 = 0;
  P[0] = 0;
  v20[0] = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a2, a3, (__int64)a7, a5, a6, a7, a8, a10, (volatile signed __int64 *)P);
  if ( IsOffloadPossible >= 0 )
  {
    IsOffloadPossible = KfdCheckOffloadFastLayers((__int64)v20);
    if ( IsOffloadPossible >= 0 && !v20[0] )
    {
      v22 &= 0xF0u;
    }
  }
  if ( a13 )
  {
    *a13 = (v22 & 2) != 0;
  }
  if ( IsOffloadPossible >= 0 )
  {
    IsOffloadPossible = -1073741823;
    if ( (v22 & 1) != 0 )
    {
      IsOffloadPossible = 0;
    }
  }
  if ( !dword_140229424 )
  {
    return (unsigned int)IsOffloadPossible;
  }
  result = (unsigned int)IsOffloadPossible;
  if ( (unk_1402339CC & 8) != 0 )
  {
    *(_DWORD *)v19 = IsOffloadPossible;
    LODWORD(v18) = IsOffloadPossible >= 0;
    LODWORD(v17) = 18;
    v23 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v23,
      a1,
      a2,
      v17,
      v18,
      *(_QWORD *)v19);
    return (unsigned int)IsOffloadPossible;
  }
  return result;
}
