/*
 * XREFs of ?TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TranscodeCache::ResolveKeyAndDir
 *     TranscodeCache::RestoreHDRSidecarsForKey
 *     TranscodeCache::TryRead
 */

__int64 __fastcall TranscodeCache::TryHit(
        const WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  signed int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned __int16 v13[16]; // [rsp+40h] [rbp-268h] BYREF
  WCHAR pszPathIn[264]; // [rsp+60h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  *(_DWORD *)a3 = 0;
  *a4 = 0;
  *a5 = 0;
  if ( !TranscodeCache::ResolveKeyAndDir(this, pszPathIn, (__int64)a3, v13) )
  {
    return 2147500037LL;
  }
  v10 = TranscodeCache::TryRead(pszPathIn, (__int64)v13, (__int64)this, a2, a3, a4, a5);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( *(float *)a5 >= 200.0 )
    {
      v12 = TranscodeCache::RestoreHDRSidecarsForKey(pszPathIn, (__int64)v13, (__int64)a2);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          545LL,
          (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      540LL,
      (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
