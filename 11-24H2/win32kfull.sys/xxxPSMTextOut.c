/*
 * XREFs of xxxPSMTextOut
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTextMetricsW
 *     GetPrefixCount
 *     GreExtTextOutW
 *     GreGetTextColor
 *     GreGetTextExtentW
 *     GreSetBkColor
 *     xxxClientPSMTextOut
 */

void __fastcall xxxPSMTextOut(Gre::Base *a1, LONG a2, unsigned int a3, WCHAR *a4, unsigned int a5, int a6)
{
  __int64 v10; // r12
  __m128i *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  int PrefixCount; // edi
  int v16; // ebx
  int v17; // r13d
  unsigned int v18; // edi
  int TextColor; // eax
  int v20; // ebx
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v23[2]; // [rsp+58h] [rbp-51h] BYREF
  __int128 v24; // [rsp+78h] [rbp-31h]
  __int64 v25; // [rsp+88h] [rbp-21h]
  int v26; // [rsp+90h] [rbp-19h]
  LONG v27[4]; // [rsp+98h] [rbp-11h] BYREF

  memset(v23, 0, sizeof(v23));
  v10 = W32GetUserSessionState(a1) + 44536;
  v25 = 0LL;
  v11 = (__m128i *)v10;
  v26 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v24 = 0LL;
  v14 = PtiCurrent(v13, v12);
  if ( (unsigned int)CALL_LPK(v14) )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a4);
    xxxClientPSMTextOut(a1, a2, a3, (char **)&DestinationString, a5, a6);
  }
  else if ( a5 < 0xFF || (v11 = (__m128i *)Win32AllocPoolZInit(2LL * (int)(a5 + 1), 1953657685LL)) != 0LL )
  {
    PrefixCount = GetPrefixCount((__int16 *)a4, a5, (__int64)v11, a5);
    if ( (a6 & 0x200000) == 0 )
    {
      GreExtTextOutW((__int64)a1, a2, a3, 0, 0LL, (unsigned __int16 *)v11, a5 - HIWORD(PrefixCount));
    }
    if ( (_WORD)PrefixCount != 0xFFFF && (a6 & 0x100000) == 0 )
    {
      if ( (unsigned int)GetTextMetricsW((__int64)a1, (__int64)v23) )
      {
        v16 = v24;
        v17 = DWORD1(v23[0]);
      }
      else
      {
        v16 = 0;
        v17 = 0;
      }
      if ( (_WORD)PrefixCount )
      {
        GreGetTextExtentW((__int64)a1, v11, (unsigned __int16)PrefixCount, (struct tagSIZE *)&DestinationString);
        a2 += *(_DWORD *)&DestinationString.Length - v16;
      }
      GreGetTextExtentW(
        (__int64)a1,
        (__m128i *)((char *)v11 + 2 * (unsigned __int16)PrefixCount),
        1u,
        (struct tagSIZE *)&DestinationString);
      v27[0] = a2;
      v18 = v17 + a3 + 1;
      v27[1] = v18;
      v27[3] = v18 + 1;
      v27[2] = a2 + DestinationString.Length - v16 / 2;
      TextColor = GreGetTextColor((__int64)a1);
      v20 = GreSetBkColor(a1, TextColor);
      GreExtTextOutW((__int64)a1, a2, v18, 2, v27, (unsigned __int16 *)&pszFormat, 0);
      GreSetBkColor(a1, v20);
    }
    if ( v11 != (__m128i *)v10 )
    {
      Win32FreePool(v11);
    }
  }
}
