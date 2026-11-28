/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802A5C34
 * Callers:
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x1802A4F68 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802A6008 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800F8EAC (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800F8F10 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180100560 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x180100850 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1801057C0 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x1802A4870 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(__int64 a1, unsigned __int16 *a2)
{
  DWORD LastError; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // rax
  int v10; // ebx
  void *Src[2]; // [rsp+28h] [rbp-39h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-29h] BYREF

  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)Src);
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwExtraInfoLength = -1;
  UrlComponents.dwUrlPathLength = -1;
  UrlComponents.dwHostNameLength = -1;
  UrlComponents.dwSchemeLength = -1;
  if ( WinHttpCrackUrl((LPCWSTR)a2, 0, 0, &UrlComponents) )
  {
    v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 8);
      v8 = v7 ? *(_DWORD *)(v7 - 4) : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      if ( !UrlComponents.dwHostNameLength
        || (v5 = STRAPI_CreateN(
                   (unsigned __int16 *)UrlComponents.lpszHostName,
                   UrlComponents.dwHostNameLength,
                   (unsigned __int16 **)(a1 + 24)),
            v6 = v5,
            v5 >= 0) )
      {
        if ( !UrlComponents.dwUrlPathLength
          || (v5 = STRAPI_CreateN(
                     (unsigned __int16 *)UrlComponents.lpszUrlPath,
                     UrlComponents.dwUrlPathLength,
                     (unsigned __int16 **)(a1 + 32)),
              v6 = v5,
              v5 >= 0)
          && (v5 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                     (__int64)Src,
                     *(const unsigned __int16 **)(a1 + 32)),
              v6 = v5,
              v5 >= 0) )
        {
          if ( !UrlComponents.dwExtraInfoLength
            || (v5 = STRAPI_CreateN(
                       (unsigned __int16 *)UrlComponents.lpszExtraInfo,
                       UrlComponents.dwExtraInfoLength,
                       (unsigned __int16 **)(a1 + 40)),
                v6 = v5,
                v5 >= 0)
            && (v5 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                       (__int64)Src,
                       *(const unsigned __int16 **)(a1 + 40)),
                v6 = v5,
                v5 >= 0) )
          {
            v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create((unsigned __int16 *)Src[0]);
            v6 = v5;
            if ( v5 >= 0 )
            {
              v9 = *(_QWORD *)(a1 + 48);
              v10 = v9 ? *(_DWORD *)(v9 - 4) : 0;
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
              v5 = STRAPI_CreateN(a2, (unsigned int)(v8 - v10), (unsigned __int16 **)(a1 + 16));
              v6 = v5;
              if ( v5 >= 0 )
              {
                *(_WORD *)a1 = UrlComponents.nPort;
                *(_DWORD *)(a1 + 4) = UrlComponents.nScheme;
                goto LABEL_22;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v6 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(Src);
  return v6;
}
