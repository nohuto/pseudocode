/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024F984
 * Callers:
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18024EBE8 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024FD8C (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18009B9F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x1800A5FA0 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800AB320 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x18024E480 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(__int64 a1, unsigned __int16 *a2)
{
  DWORD LastError; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int v8; // esi
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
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
        if ( !UrlComponents.dwUrlPathLength )
          goto LABEL_15;
        v5 = STRAPI_CreateN(
               (unsigned __int16 *)UrlComponents.lpszUrlPath,
               UrlComponents.dwUrlPathLength,
               (unsigned __int16 **)(a1 + 32));
        v6 = v5;
        if ( v5 >= 0 )
        {
          v9 = *(const unsigned __int16 **)(a1 + 32);
          if ( !v9 )
            v9 = 0LL;
          v5 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                 (__int64)Src,
                 v9);
          v6 = v5;
          if ( v5 >= 0 )
          {
LABEL_15:
            if ( !UrlComponents.dwExtraInfoLength )
              goto LABEL_29;
            v5 = STRAPI_CreateN(
                   (unsigned __int16 *)UrlComponents.lpszExtraInfo,
                   UrlComponents.dwExtraInfoLength,
                   (unsigned __int16 **)(a1 + 40));
            v6 = v5;
            if ( v5 >= 0 )
            {
              v10 = *(const unsigned __int16 **)(a1 + 40);
              if ( !v10 )
                v10 = 0LL;
              v5 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                     (__int64)Src,
                     v10);
              v6 = v5;
              if ( v5 >= 0 )
              {
LABEL_29:
                v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create((unsigned __int16 *)Src[0]);
                v6 = v5;
                if ( v5 >= 0 )
                {
                  v11 = *(_QWORD *)(a1 + 48);
                  v12 = v11 ? *(_DWORD *)(v11 - 4) : 0;
                  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
                  v5 = STRAPI_CreateN(a2, (unsigned int)(v8 - v12), (unsigned __int16 **)(a1 + 16));
                  v6 = v5;
                  if ( v5 >= 0 )
                  {
                    *(_WORD *)a1 = UrlComponents.nPort;
                    *(_DWORD *)(a1 + 4) = UrlComponents.nScheme;
                    goto LABEL_26;
                  }
                }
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
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(Src);
  return v6;
}
