/*
 * XREFs of ?Discard@TranscodeCache@@YAXXZ
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callees:
 *     __security_check_cookie
 *     TranscodeCache::EnumMatching__lambda_55118bd3cecdcd4421dcb0fc41511673___
 *     TranscodeCache::GetDir
 */

void __fastcall TranscodeCache::Discard(TranscodeCache *this)
{
  WCHAR *v1; // [rsp+20h] [rbp-448h] BYREF
  WCHAR pszPathIn[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( TranscodeCache::GetDir(pszPathIn) >= 0 && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"*") >= 0 )
  {
    v1 = pszPathIn;
    TranscodeCache::EnumMatching__lambda_55118bd3cecdcd4421dcb0fc41511673___(pszPathOut, (PCWSTR *)&v1);
  }
}
