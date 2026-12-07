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

void __fastcall xxxPSMTextOut(Gre::Base *a1, __int64 a2, unsigned int a3, WCHAR *a4, unsigned int a5, int a6)
{
  LONG v8; // r15d
  __int64 v10; // r12
  __m128i *v11; // rsi
  struct tagTHREADINFO *v12; // rax
  int PrefixCount; // edi
  int v14; // ebx
  int v15; // r13d
  unsigned int v16; // edi
  int TextColor; // eax
  int v18; // ebx
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v21[2]; // [rsp+58h] [rbp-51h] BYREF
  __int128 v22; // [rsp+78h] [rbp-31h]
  __int64 v23; // [rsp+88h] [rbp-21h]
  int v24; // [rsp+90h] [rbp-19h]
  LONG v25[4]; // [rsp+98h] [rbp-11h] BYREF

  v8 = a2;
  memset(v21, 0, sizeof(v21));
  v10 = W32GetUserSessionState(a1, a2) + 44536;
  v23 = 0LL;
  v11 = (__m128i *)v10;
  v24 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v22 = 0LL;
  v12 = PtiCurrent();
  if ( (unsigned int)CALL_LPK(v12) )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a4);
    xxxClientPSMTextOut(a1, v8, a3, (char **)&DestinationString, a5, a6);
  }
  else if ( a5 < 0xFF || (v11 = (__m128i *)Win32AllocPoolZInit(2LL * (int)(a5 + 1), 1953657685LL)) != 0LL )
  {
    PrefixCount = GetPrefixCount((__int16 *)a4, a5, (__int64)v11, a5);
    if ( (a6 & 0x200000) == 0 )
    {
      GreExtTextOutW((__int64)a1, v8, a3, 0, 0LL, (unsigned __int16 *)v11, a5 - HIWORD(PrefixCount));
    }
    if ( (_WORD)PrefixCount != 0xFFFF && (a6 & 0x100000) == 0 )
    {
      if ( (unsigned int)GetTextMetricsW((__int64)a1, (__int64)v21) )
      {
        v14 = v22;
        v15 = DWORD1(v21[0]);
      }
      else
      {
        v14 = 0;
        v15 = 0;
      }
      if ( (_WORD)PrefixCount )
      {
        GreGetTextExtentW((__int64)a1, v11, (unsigned __int16)PrefixCount, (struct tagSIZE *)&DestinationString);
        v8 += *(_DWORD *)&DestinationString.Length - v14;
      }
      GreGetTextExtentW(
        (__int64)a1,
        (__m128i *)((char *)v11 + 2 * (unsigned __int16)PrefixCount),
        1u,
        (struct tagSIZE *)&DestinationString);
      v25[0] = v8;
      v16 = v15 + a3 + 1;
      v25[1] = v16;
      v25[3] = v16 + 1;
      v25[2] = v8 + DestinationString.Length - v14 / 2;
      TextColor = GreGetTextColor((__int64)a1);
      v18 = GreSetBkColor(a1, TextColor);
      GreExtTextOutW((__int64)a1, v8, v16, 2, v25, (unsigned __int16 *)&pszFormat, 0);
      GreSetBkColor(a1, v18);
    }
    if ( v11 != (__m128i *)v10 )
    {
      Win32FreePool(v11);
    }
  }
}
