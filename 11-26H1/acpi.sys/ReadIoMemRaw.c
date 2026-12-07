/*
 * XREFs of ReadIoMemRaw
 * Callers:
 *     AcpiPccReadRegister
 *     AcpiPccWriteRegister
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ReadIoMemRaw(unsigned __int8 *a1, int a2, int a3)
{
  __int64 result; // rax
  USHORT v4; // r9

  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return 0LL;
    }
    switch ( a3 )
    {
      case 8:
        LOBYTE(result) = __inbyte((unsigned __int16)a1);
        return (unsigned __int8)result;
      case 16:
        LOWORD(result) = __inword((unsigned __int16)a1);
        return (unsigned __int16)result;
      case 32:
        LODWORD(result) = __indword((unsigned __int16)a1);
        return (unsigned int)result;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v4 = 12;
LABEL_19:
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            v4,
            (LPGUID)&WPP_cc72d47764df3397336cff0a641bfca0_Traceguids,
            a3);
        }
        return 0LL;
    }
  }
  else
  {
    switch ( a3 )
    {
      case 64:
        return *(_QWORD *)a1;
      case 8:
        return *a1;
      case 16:
        return *(unsigned __int16 *)a1;
      case 32:
        return *(unsigned int *)a1;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v4 = 13;
          goto LABEL_19;
        }
        return 0LL;
    }
  }
}
