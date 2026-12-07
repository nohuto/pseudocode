/*
 * XREFs of NtGdiGetColorAdjustment
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetColorAdjustment(__int64 a1, volatile void *a2)
{
  unsigned int v3; // ebx
  _QWORD v5[14]; // [rsp+20h] [rbp-98h] BYREF
  __int128 Source; // [rsp+90h] [rbp-28h] BYREF
  __int64 v7; // [rsp+A0h] [rbp-18h]

  Source = 0LL;
  v7 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    Source = *(_OWORD *)(v5[0] + 176LL);
    v7 = *(_QWORD *)(v5[0] + 192LL);
    WORD1(Source) = BYTE2(Source) & 3;
    v3 = 1;
  }
  else
  {
    EngSetLastError(6u);
    v3 = 0;
  }
  if ( v3 )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0x18uLL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}
