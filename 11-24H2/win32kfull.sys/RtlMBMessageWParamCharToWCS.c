/*
 * XREFs of RtlMBMessageWParamCharToWCS
 * Callers:
 *     fnHkINLPMSG
 *     NtUserfnINWPARAMCHAR
 *     xxxDispatchMessage
 * Callees:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?THREAD_CODEPAGE@@YAGXZ
 */

__int64 __fastcall RtlMBMessageWParamCharToWCS(__int64 a1, CHAR *a2)
{
  unsigned __int64 v2; // rsi
  BOOL v3; // r14d
  int v5; // ebx
  _BYTE *v6; // rcx
  unsigned int v7; // ebp
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int UnicodeString; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)a2;
  UnicodeString = 0;
  v3 = 0;
  v5 = a1;
  v7 = (unsigned __int16)THREAD_CODEPAGE(a1, (__int64)a2);
  v8 = v5 - 47;
  if ( v8 )
  {
    v9 = v8 - 157;
    if ( v9 )
    {
      v10 = v9 - 54;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( !v11 )
        {
          goto LABEL_15;
        }
        v12 = v11 - 3;
        if ( !v12 )
        {
          goto LABEL_15;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          goto LABEL_15;
        }
        v14 = v13 - 8;
        if ( v14 )
        {
          v15 = v14 - 17;
          if ( !v15 )
          {
            goto LABEL_15;
          }
          if ( v15 != 358 )
          {
            return 1LL;
          }
        }
      }
      else
      {
        v6 = *(_BYTE **)(W32GetUserSessionState(v6) + 21056);
        LOBYTE(v6) = (*v6 & 2) != 0;
        v3 = ((unsigned __int8)v6 & ((*(_QWORD *)a2 & 0x80000000LL) != 0)) != 0;
      }
      if ( (**(_DWORD **)(W32GetUserSessionState(v6) + 21056) & 2) != 0 )
      {
        v16 = (unsigned __int8)v2;
        if ( (v2 & 0xFF00) != 0 )
        {
          v16 = (v2 >> 8) | ((unsigned __int64)(unsigned __int8)v2 << 8);
        }
        *(_QWORD *)a2 = v16;
      }
    }
  }
LABEL_15:
  if ( (_WORD)v7 == NlsAnsiCodePage || !(_WORD)v7 )
  {
    if ( RtlMultiByteToUnicodeN((PWCH)&UnicodeString, 4u, 0LL, a2, 2u) >= 0 )
    {
      goto LABEL_18;
    }
  }
  else if ( (unsigned int)ConvertToAndFromWideChar(v7, (unsigned __int16 *)&UnicodeString, 4u, a2, 2u, 1) )
  {
LABEL_18:
    v17 = UnicodeString;
    if ( v3 )
    {
      v17 = UnicodeString | 0x80000000;
    }
    *(_QWORD *)a2 = v17;
    return 1LL;
  }
  return 0LL;
}
