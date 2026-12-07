/*
 * XREFs of HdlspPutString
 * Callers:
 *     HdlspDispatch
 *     HdlspProcessDumpCommand
 *     HdlspPutMore
 * Callees:
 *     HdlspSendStringAtBaud
 *     HdlspUTF8Encode
 */

char __fastcall HdlspPutString(_BYTE *a1, __int64 a2)
{
  _BYTE *v2; // rbx
  PKSPIN_LOCK v3; // r10
  _BYTE *v4; // r9
  _BYTE *v5; // rax
  bool v6; // zf
  int v7; // ecx
  __int64 v8; // rcx
  PKSPIN_LOCK v9; // rcx
  __int16 v11; // [rsp+30h] [rbp+8h] BYREF
  char v12; // [rsp+32h] [rbp+Ah]

  v2 = a1;
  v3 = HeadlessGlobals + 3;
  v4 = (_BYTE *)HeadlessGlobals[3];
  if ( *a1 )
  {
    while ( 1 )
    {
      v5 = (_BYTE *)(*v3 + 79);
      if ( v4 < v5 )
      {
        break;
      }
      *v5 = 0;
      HdlspSendStringAtBaud((_BYTE *)*v3, a2);
      v3 = HeadlessGlobals + 3;
      v4 = (_BYTE *)HeadlessGlobals[3];
LABEL_42:
      if ( !*v2 )
      {
        goto LABEL_43;
      }
    }
    a2 = (unsigned __int8)*v2;
    if ( (a2 & 0x80u) == 0LL )
    {
      goto LABEL_40;
    }
    if ( (unsigned int)a2 > 0xC4 )
    {
      if ( (unsigned int)a2 > 0xDB )
      {
        if ( (_DWORD)a2 != 220 && (_DWORD)a2 != 221 && (unsigned int)(a2 - 222) >= 2 )
        {
          goto LABEL_34;
        }
        goto LABEL_39;
      }
      switch ( (_DWORD)a2 )
      {
        case 0xDB:
          goto LABEL_14;
        case 0xC8:
        case 0xC9:
          goto LABEL_29;
        case 0xCD:
          LOBYTE(a2) = 61;
          goto LABEL_40;
      }
      v7 = a2 - 217;
      v6 = (_DWORD)a2 == 217;
    }
    else
    {
      if ( (_DWORD)a2 == 196 )
      {
        LOBYTE(a2) = 45;
        goto LABEL_40;
      }
      if ( (unsigned int)a2 <= 0xB3 )
      {
        if ( (_DWORD)a2 == 179 )
        {
          goto LABEL_19;
        }
        if ( (_DWORD)a2 != 169 && (_DWORD)a2 != 170 )
        {
          if ( (_DWORD)a2 != 176 )
          {
            if ( (_DWORD)a2 != 177 )
            {
              if ( (_DWORD)a2 == 178 )
              {
LABEL_14:
                LOBYTE(a2) = 35;
LABEL_40:
                *v4++ = a2;
LABEL_41:
                ++v2;
                goto LABEL_42;
              }
LABEL_34:
              v11 = 0;
              v12 = 0;
              HdlspUTF8Encode(*((_WORD *)HdlpsPcAnsiToUnicode + (a2 & 0x7F)), &v11);
              v8 = 3LL;
              a2 = (__int64)&v11;
              do
              {
                if ( *(_BYTE *)a2 )
                {
                  *v4++ = *(_BYTE *)a2;
                }
                ++a2;
                --v8;
              }
              while ( v8 );
              goto LABEL_41;
            }
LABEL_39:
            LOBYTE(a2) = 37;
            goto LABEL_40;
          }
LABEL_19:
          LOBYTE(a2) = 124;
          goto LABEL_40;
        }
LABEL_29:
        LOBYTE(a2) = 43;
        goto LABEL_40;
      }
      if ( (_DWORD)a2 == 186 )
      {
        goto LABEL_19;
      }
      if ( (_DWORD)a2 == 187 || (_DWORD)a2 == 188 )
      {
        goto LABEL_29;
      }
      v7 = a2 - 191;
      v6 = (_DWORD)a2 == 191;
    }
    if ( !v6 && v7 != 1 )
    {
      goto LABEL_34;
    }
    goto LABEL_29;
  }
LABEL_43:
  v9 = HeadlessGlobals;
  *v4 = 0;
  return HdlspSendStringAtBaud((_BYTE *)v9[3], a2);
}
