/*
 * XREFs of UdpQueryAncillaryData @ 0x140158D24
 * Callers:
 *     UdpCreateMessageIndication @ 0x1400B9790 (UdpCreateMessageIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpQueryAncillaryData(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int *a5,
        char a6)
{
  __int64 result; // rax
  unsigned int v7; // r10d
  int v8; // ecx

  result = *(unsigned int *)(a1 + 24);
  v7 = *a5;
  if ( (result & 0x40000) != 0 && v7 >= 0x18 )
  {
    *(_DWORD *)(a4 + 8) = 0xFFFF;
    *(_DWORD *)(a4 + 12) = 12298;
    *(_QWORD *)a4 = 24LL;
    *(_QWORD *)(a4 + 16) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 352LL);
    a4 += 24LL;
    v7 -= 24;
  }
  if ( (result & 0x80000) != 0 && v7 >= 0x18 )
  {
    *(_DWORD *)(a4 + 8) = 0xFFFF;
    *(_DWORD *)(a4 + 12) = 12305;
    *(_QWORD *)a4 = 20LL;
    result = *a3;
    *(_DWORD *)(a4 + 16) = result;
    a4 += 24LL;
    v7 -= 24;
  }
  if ( a6 )
  {
    result = *(_QWORD *)(a2 + 8);
    v8 = *(unsigned __int16 *)(result + 282);
    if ( v7 >= 0x18 )
    {
      if ( (_WORD)v8 )
      {
        result = (unsigned int)UroDisabledMask;
        if ( !UroDisabledMask )
        {
          *(_DWORD *)(a4 + 8) = 17;
          v7 -= 24;
          *(_DWORD *)(a4 + 12) = 3;
          *(_QWORD *)a4 = 20LL;
          *(_DWORD *)(a4 + 16) = v8;
        }
      }
    }
  }
  *a5 -= v7;
  return result;
}
