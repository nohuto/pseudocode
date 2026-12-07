/*
 * XREFs of HdlspPutWideString
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __report_rangecheckfailure
 *     HdlspSendStringAtBaud
 *     HdlspUTF8Encode
 */

char __fastcall HdlspPutWideString(unsigned __int16 *a1, __int64 i)
{
  _BYTE *v3; // rbx
  _BYTE *v4; // r9
  _BYTE *v5; // rsi
  char v6; // cl
  __int16 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+32h] [rbp+Ah]

  v8 = 0;
  v9 = 0;
  v3 = (_BYTE *)HeadlessGlobals[3];
  v4 = v3;
  v5 = v3 + 79;
  while ( *a1 )
  {
    if ( v4 < v5 )
    {
      HdlspUTF8Encode(*a1, &v8);
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        v6 = *((_BYTE *)&v8 + (unsigned int)i);
        if ( v6 )
        {
          *v4++ = v6;
          if ( (unsigned int)i >= 3uLL )
          {
            _report_rangecheckfailure();
          }
          *((_BYTE *)&v8 + (unsigned int)i) = 0;
        }
      }
      ++a1;
    }
    else
    {
      *v5 = 0;
      HdlspSendStringAtBaud(v3, i);
      v4 = (_BYTE *)HeadlessGlobals[3];
    }
  }
  *v4 = 0;
  return HdlspSendStringAtBaud(v3, i);
}
