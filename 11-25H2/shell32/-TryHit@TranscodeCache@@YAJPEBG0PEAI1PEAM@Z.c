/*
 * XREFs of ?TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z @ 0x180214D00
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TranscodeCache::ResolveKeyAndDir @ 0x180214E10 (TranscodeCache--ResolveKeyAndDir.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     TranscodeCache::RestoreHDRSidecarsForKey @ 0x18051E224 (TranscodeCache--RestoreHDRSidecarsForKey.c)
 *     TranscodeCache::TryRead @ 0x18051E308 (TranscodeCache--TryRead.c)
 */

__int64 __fastcall TranscodeCache::TryHit(
        TranscodeCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13[8]; // [rsp+40h] [rbp-268h] BYREF
  WCHAR pszPathIn[264]; // [rsp+60h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  *(_DWORD *)a3 = 0;
  *a4 = 0;
  *a5 = 0;
  if ( !(unsigned __int8)TranscodeCache::ResolveKeyAndDir(this, pszPathIn, a3, v13) )
    return 2147500037LL;
  v10 = TranscodeCache::TryRead(pszPathIn, v13, this, a2, a3, a4, a5);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( *(float *)a5 >= 200.0 )
    {
      v12 = TranscodeCache::RestoreHDRSidecarsForKey(pszPathIn, (int)v13);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x221,
          (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
          (const char *)(unsigned int)v12);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21C,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
