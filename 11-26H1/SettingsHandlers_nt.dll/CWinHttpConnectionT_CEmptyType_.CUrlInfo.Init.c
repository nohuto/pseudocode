/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callers:
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callees:
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z
 *     memset_0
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
  if ( WinHttpCrackUrl(a2, 0, 0, &UrlComponents) )
  {
    v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2, (_QWORD *)(a1 + 8));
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
        {
          goto LABEL_15;
        }
        v5 = STRAPI_CreateN(
               (unsigned __int16 *)UrlComponents.lpszUrlPath,
               UrlComponents.dwUrlPathLength,
               (unsigned __int16 **)(a1 + 32));
        v6 = v5;
        if ( v5 >= 0 )
        {
          v9 = *(const unsigned __int16 **)(a1 + 32);
          if ( !v9 )
          {
            v9 = 0LL;
          }
          v5 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                 (__int64)Src,
                 v9);
          v6 = v5;
          if ( v5 >= 0 )
          {
LABEL_15:
            if ( !UrlComponents.dwExtraInfoLength )
            {
              goto LABEL_29;
            }
            v5 = STRAPI_CreateN(
                   (unsigned __int16 *)UrlComponents.lpszExtraInfo,
                   UrlComponents.dwExtraInfoLength,
                   (unsigned __int16 **)(a1 + 40));
            v6 = v5;
            if ( v5 >= 0 )
            {
              v10 = *(const unsigned __int16 **)(a1 + 40);
              if ( !v10 )
              {
                v10 = 0LL;
              }
              v5 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                     (__int64)Src,
                     v10);
              v6 = v5;
              if ( v5 >= 0 )
              {
LABEL_29:
                v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                       (unsigned __int16 *)Src[0],
                       (_QWORD *)(a1 + 48));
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
