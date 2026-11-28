/*
 * XREFs of GetThreadUILanguage @ 0x1800BCB10
 * Callers:
 *     SetThreadUILanguage @ 0x1800BC9B0 (SetThreadUILanguage.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x1800BCE00 (GetUserDefaultUILanguage.c)
 *     AltGetSystemDefaultUILanguage @ 0x180140400 (AltGetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  WCHAR *v0; // rdi
  NTSTATUS ThreadPreferredUILanguages; // ebx
  WCHAR *v2; // rax
  WCHAR *i; // rcx
  __int64 v4; // rax
  WCHAR *v5; // r9
  unsigned int v6; // ebx
  int j; // r8d
  WCHAR v8; // dx
  unsigned __int16 v9; // cx
  unsigned int v10; // edx
  ULONG v12; // esi
  WCHAR *Heap; // rax
  __int16 SystemDefaultUILanguage; // ax
  __int16 v15[2]; // [rsp+20h] [rbp-238h] BYREF
  ULONG NumberOfLanguages; // [rsp+24h] [rbp-234h] BYREF
  ULONG ReturnLength; // [rsp+28h] [rbp-230h] BYREF
  ULONG v18; // [rsp+2Ch] [rbp-22Ch] BYREF
  WCHAR Languages[264]; // [rsp+30h] [rbp-228h] BYREF

  v18 = 0;
  NumberOfLanguages = 0;
  ReturnLength = 260;
  v0 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v12 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v0 = Heap;
      if ( Heap )
      {
        v18 = v12;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v18);
      }
    }
  }
  else
  {
    v0 = Languages;
  }
  if ( NumberOfLanguages && v0 && ThreadPreferredUILanguages >= 0 )
  {
    v2 = v0;
    for ( i = v0; *v2; i = v2 )
    {
      if ( !*++v2 )
        break;
      v2 = i + 2;
      if ( !i[2] )
        break;
      v2 = i + 3;
      if ( !i[3] )
        break;
      v2 = i + 4;
      if ( !i[4] )
        break;
      v2 = i + 5;
      if ( !i[5] )
        break;
      v2 = i + 6;
      if ( !i[6] )
        break;
      v2 = i + 7;
      if ( !i[7] )
        break;
      v2 = i + 8;
      if ( !i[8] )
        break;
      v2 = i + 9;
      if ( !i[9] )
        break;
      v2 = i + 10;
      if ( !i[10] )
        break;
      v2 = i + 11;
      if ( !i[11] )
        break;
      v2 = i + 12;
      if ( !i[12] )
        break;
      v2 = i + 13;
      if ( !i[13] )
        break;
      v2 = i + 14;
      if ( !i[14] )
        break;
      v2 = i + 15;
      if ( !i[15] )
        break;
      v2 = i + 16;
    }
    v4 = v2 - v0;
    if ( (_DWORD)v4 && *v0 )
    {
      v5 = v0;
      v6 = 0;
      if ( (_DWORD)v4 == -1 )
        LODWORD(v4) = 11;
      for ( j = 0; j < (int)v4; ++j )
      {
        v8 = *v5;
        v9 = *v5 - 48;
        if ( v9 > 9u )
        {
          if ( (unsigned __int16)(v8 - 65) > 5u )
          {
            if ( (unsigned __int16)(v8 - 97) > 5u )
            {
              if ( !v8 )
                goto LABEL_35;
              goto LABEL_34;
            }
            v9 = v8 - 87;
          }
          else
          {
            v9 = v8 - 55;
          }
        }
        v10 = v6;
        v6 = v9 | (16 * v6);
        if ( v6 < v10 )
          goto LABEL_34;
        ++v5;
      }
    }
    else
    {
LABEL_34:
      LOWORD(v6) = GetUserDefaultUILanguage();
    }
    goto LABEL_35;
  }
  v15[0] = 0;
  if ( (unsigned int)RtlpQueryDefaultUILanguage(v15, 0LL) )
  {
    SystemDefaultUILanguage = AltGetSystemDefaultUILanguage();
    if ( SystemDefaultUILanguage )
      LOWORD(v6) = SystemDefaultUILanguage;
    else
      LOWORD(v6) = 1033;
  }
  else
  {
    LOWORD(v6) = v15[0];
  }
  if ( v0 )
  {
LABEL_35:
    if ( v0 != Languages )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
  }
  return v6;
}
