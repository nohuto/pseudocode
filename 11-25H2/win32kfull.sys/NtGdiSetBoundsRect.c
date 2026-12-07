/*
 * XREFs of NtGdiSetBoundsRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiSetBoundsRect(__int64 a1, struct tagRECT *a2, __int16 a3)
{
  __int16 v3; // si
  struct tagRECT *p_Destination; // rdi
  unsigned int v6; // ebx
  _QWORD v8[14]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 Destination; // [rsp+B0h] [rbp-38h] BYREF

  v3 = a3;
  p_Destination = a2;
  Destination = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      p_Destination = (struct tagRECT *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, p_Destination, 0x10uLL);
    p_Destination = (struct tagRECT *)&Destination;
  }
  else
  {
    v3 = a3 & 0xFFFD;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
  if ( v8[0] )
  {
    v6 = GrepSetBoundsRect((struct XDCOBJ *)v8, p_Destination, v3);
  }
  else
  {
    v6 = 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
  return v6;
}
