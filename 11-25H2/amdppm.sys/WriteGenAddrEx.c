/*
 * XREFs of WriteGenAddrEx
 * Callers:
 *     PerfControlCpc
 *     WriteGenAddrHiddenEx
 *     WriteGenAddrMaybeHiddenEx
 * Callees:
 *     ReadIoMemRaw
 *     ReadIoMemRawEx
 *     WriteIoMemRawEx
 */

char __fastcall WriteGenAddrEx(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // r11
  unsigned __int8 *v3; // r10
  unsigned __int64 IoMemRaw; // rax
  unsigned __int64 v5; // rax
  unsigned __int8 v6; // cl
  _BYTE *v7; // r9
  unsigned __int8 v8; // cl
  unsigned __int64 v9; // r8
  __int64 v10; // rcx
  char v11; // r8

  v2 = a2;
  v3 = a1;
  if ( *a1 == 1 || *a1 == 127 )
  {
    v7 = a1 + 3;
    if ( a1[2] || (LOBYTE(IoMemRaw) = *v7, a1[1] != *v7) )
    {
      IoMemRaw = ReadIoMemRaw((__int64)a1);
      v8 = v3[1];
      v9 = IoMemRaw;
      if ( v8 < 0x40u || v3[2] )
      {
        LOBYTE(IoMemRaw) = v3[2];
        v2 = v9 & ~(((1LL << v8) - 1) << IoMemRaw) | (((1LL << v8) - 1) << IoMemRaw) & (v2 << IoMemRaw);
      }
    }
    v10 = *(_QWORD *)(v3 + 4);
    v11 = *v7;
    if ( *v3 == 1 )
    {
      switch ( v11 )
      {
        case 8:
          LOBYTE(IoMemRaw) = v2;
          __outbyte(v10, v2);
          break;
        case 16:
          LOBYTE(IoMemRaw) = v2;
          __outword(v10, v2);
          break;
        case 32:
          LOBYTE(IoMemRaw) = v2;
          __outdword(v10, v2);
          break;
      }
    }
    else if ( *v3 == 127 && v11 == 64 )
    {
      LOBYTE(IoMemRaw) = v2;
      __writemsr(v10, v2);
    }
  }
  else
  {
    if ( a1[2] || a1[1] != 64 )
    {
      v5 = ReadIoMemRawEx(a1);
      v6 = v3[1];
      if ( v6 < 0x40u || v3[2] )
      {
        v2 = v5 & ~(((1LL << v6) - 1) << v3[2]) | (((1LL << v6) - 1) << v3[2]) & (v2 << v3[2]);
      }
    }
    LOBYTE(IoMemRaw) = WriteIoMemRawEx(v3, v2);
  }
  return IoMemRaw;
}
