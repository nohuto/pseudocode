/*
 * XREFs of InetInspectOffload @ 0x140079F90
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x140079798 (OlmQuerySegmentationOffloadSupport.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x14007A100 (WfpIsOffloadPossibleEx.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        __int64 a12,
        bool *a13)
{
  int IsOffloadPossible; // ebx
  __int64 result; // rax
  _BYTE v17[4]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE P[2]; // [rsp+54h] [rbp-34h] BYREF
  char v19; // [rsp+56h] [rbp-32h]
  _QWORD v20[2]; // [rsp+58h] [rbp-30h] BYREF

  P[1] = a11;
  v19 = 0;
  P[0] = 0;
  v17[0] = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a2, a6, a7, a8, a10, P);
  if ( IsOffloadPossible >= 0 )
  {
    IsOffloadPossible = KfdCheckOffloadFastLayers(v17);
    if ( IsOffloadPossible >= 0 && !v17[0] )
      v19 &= 0xF0u;
  }
  if ( a13 )
    *a13 = (v19 & 2) != 0;
  if ( IsOffloadPossible >= 0 )
  {
    IsOffloadPossible = -1073741823;
    if ( (v19 & 1) != 0 )
      IsOffloadPossible = 0;
  }
  if ( !dword_140229424 )
    return (unsigned int)IsOffloadPossible;
  result = (unsigned int)IsOffloadPossible;
  if ( (byte_1402338AC & 8) != 0 )
  {
    v20[1] = 0LL;
    v20[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      v20,
      a1,
      a2,
      18,
      IsOffloadPossible >= 0,
      IsOffloadPossible);
    return (unsigned int)IsOffloadPossible;
  }
  return result;
}
