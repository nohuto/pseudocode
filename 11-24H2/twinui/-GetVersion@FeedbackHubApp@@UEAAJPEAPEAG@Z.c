/*
 * XREFs of ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180022B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FeedbackHubApp::GetVersion(FeedbackHubApp *this, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  HSTRING v4; // rcx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  int v9; // ebx
  unsigned __int16 *v11; // rax
  bool v12; // cc
  unsigned __int16 *v13; // rcx
  signed __int64 v14; // r14
  unsigned __int16 v15; // ax
  int v16[14]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (HSTRING)*((_QWORD *)this + 5);
  memset(v16, 0, 24);
  StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
  v6 = StringRawBuffer;
  if ( !StringRawBuffer )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    v3 = *(unsigned __int16 **)v16;
LABEL_26:
    *a2 = v3;
    return 0;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( StringRawBuffer[v7] );
  v8 = v7 + 1;
  if ( v7 + 1 >= v7 && is_mul_ok(v8, 2uLL) )
  {
    v11 = (unsigned __int16 *)CoTaskMemAlloc(2 * v8);
    if ( v11 )
    {
      *v11 = 0;
      v3 = v11;
      if ( v7 == -1LL )
      {
        v9 = 0;
      }
      else if ( v8 > 0x7FFFFFFF )
      {
        *v11 = 0;
        v9 = 0;
      }
      else
      {
        v12 = v7 <= 0x7FFFFFFE;
        v9 = 0;
        if ( v12 )
        {
          v13 = v11;
          v14 = (char *)v6 - (char *)v11;
          while ( v8 != 1 )
          {
            v15 = *(unsigned __int16 *)((char *)v13 + v14);
            if ( !v15 )
              break;
            *v13 = v15;
            --v8;
            ++v13;
          }
          v11 = v13 - 1;
          if ( v8 )
            v11 = v13;
        }
        *v11 = 0;
      }
    }
    else
    {
      v9 = -2147024882;
    }
  }
  else
  {
    v9 = -2147024362;
  }
  if ( v9 >= 0 )
    goto LABEL_26;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50,
    (unsigned int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
    (const char *)(unsigned int)v9,
    v16[0]);
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)v9;
}
