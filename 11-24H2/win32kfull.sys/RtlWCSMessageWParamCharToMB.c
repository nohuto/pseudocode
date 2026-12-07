/*
 * XREFs of RtlWCSMessageWParamCharToMB
 * Callers:
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     xxxDispatchMessage
 * Callees:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?THREAD_CODEPAGE@@YAGXZ
 */

__int64 __fastcall RtlWCSMessageWParamCharToMB(int a1, unsigned __int16 *a2)
{
  __int64 v3; // rcx
  unsigned int v5; // edi
  __int64 v6; // rcx
  ULONG BytesInUnicodeString; // r8d
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned int MultiByteString; // [rsp+40h] [rbp+8h] BYREF

  v3 = (unsigned int)(a1 - 47);
  if ( (_DWORD)v3 )
  {
    v3 = (unsigned int)(v3 - 157);
    if ( (_DWORD)v3 )
    {
      v3 = (unsigned int)(v3 - 54);
      if ( (_DWORD)v3 )
      {
        v3 = (unsigned int)(v3 - 1);
        if ( (_DWORD)v3 )
        {
          v3 = (unsigned int)(v3 - 3);
          if ( (_DWORD)v3 )
          {
            v3 = (unsigned int)(v3 - 1);
            if ( (_DWORD)v3 )
            {
              v3 = (unsigned int)(v3 - 8);
              if ( (_DWORD)v3 )
              {
                v3 = (unsigned int)(v3 - 17);
                if ( (_DWORD)v3 )
                {
                  if ( (_DWORD)v3 != 358 )
                  {
                    return 1LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v5 = (unsigned __int16)THREAD_CODEPAGE(v3, (__int64)a2);
  MultiByteString = 0;
  BytesInUnicodeString = (**(_DWORD **)(W32GetUserSessionState(v6) + 21056) & 2) != 0 ? 2 : 4;
  if ( (_WORD)v5 != NlsAnsiCodePage && (_WORD)v5 )
  {
    if ( (unsigned int)ConvertToAndFromWideChar(v5, a2, BytesInUnicodeString, (char *)&MultiByteString, 4u, 0) )
    {
      goto LABEL_14;
    }
LABEL_18:
    *(_QWORD *)a2 = 0LL;
    return 1LL;
  }
  if ( RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 4u, 0LL, a2, BytesInUnicodeString) < 0 )
  {
    goto LABEL_18;
  }
LABEL_14:
  if ( (**(_DWORD **)(W32GetUserSessionState(v8) + 21056) & 2) != 0 )
  {
    if ( (MultiByteString & 0xFF00) != 0 )
    {
      v9 = ((unsigned __int64)(unsigned __int16)MultiByteString >> 8) | (((unsigned __int8)MultiByteString | ((unsigned __int64)a2[1] << 8)) << 8);
    }
    else
    {
      v9 = (unsigned __int8)MultiByteString;
    }
    *(_QWORD *)a2 = v9;
  }
  else
  {
    *(_QWORD *)a2 = MultiByteString;
  }
  return 1LL;
}
