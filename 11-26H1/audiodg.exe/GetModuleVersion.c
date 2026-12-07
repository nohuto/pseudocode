/*
 * XREFs of ?GetModuleVersion@@YAXPEBGPEAPEAG@Z
 * Callers:
 *     ?GetModuleInfo@@YAXPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 *     DoLoadedModulesContainBlockedListAPO
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall GetModuleVersion(LPCWSTR lptstrFilename, unsigned __int16 **a2)
{
  DWORD FileVersionInfoSizeW; // eax
  DWORD v5; // edi
  void *v6; // rax
  void *v7; // rsi
  unsigned __int16 *v8; // rbx
  size_t v9; // rdi
  size_t v10; // r14
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  unsigned int puLen; // [rsp+40h] [rbp-79h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int16 Src[64]; // [rsp+60h] [rbp-59h] BYREF

  if ( lptstrFilename )
  {
    FileVersionInfoSizeW = GetFileVersionInfoSizeW(lptstrFilename, 0LL);
    v5 = FileVersionInfoSizeW;
    if ( FileVersionInfoSizeW )
    {
      v6 = operator new[](FileVersionInfoSizeW, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        memset_0(v6, 0, v5);
        if ( GetFileVersionInfoW(lptstrFilename, 0, v5, v7) )
        {
          lpBuffer = 0LL;
          puLen = 0;
          if ( VerQueryValueW(v7, L"\\", &lpBuffer, &puLen) )
          {
            if ( puLen )
            {
              memset_0(Src, 0, sizeof(Src));
              if ( (int)StringCchPrintfW(
                          Src,
                          0x40uLL,
                          L"%d.%d.%d.%d",
                          HIWORD(*((_DWORD *)lpBuffer + 2)),
                          *((unsigned __int16 *)lpBuffer + 4),
                          HIWORD(*((_DWORD *)lpBuffer + 3)),
                          *((unsigned __int16 *)lpBuffer + 6)) >= 0 )
              {
                v13 = 0x7FFFFFFFLL;
                v12 = Src;
                do
                {
                  if ( !*v12 )
                  {
                    break;
                  }
                  ++v12;
                  --v13;
                }
                while ( v13 );
                v9 = 2 * (v12 - Src);
                v10 = v9 + 2;
                v11 = (unsigned __int16 *)CoTaskMemAlloc(v9 + 2);
                v8 = v11;
                if ( v11 )
                {
                  if ( v9 )
                  {
                    if ( v10 < v9 )
                    {
                      memset_0(v11, 0, v10);
                      *(_DWORD *)_o__errno() = 34;
                      invalid_parameter_noinfo();
                    }
                    else
                    {
                      memcpy_0(v11, Src, v9);
                    }
                  }
                  v8[v9 / 2] = 0;
                  *a2 = v8;
                  v8 = 0LL;
                }
                v16 = v8;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v16);
              }
            }
          }
        }
        operator delete(v7);
      }
    }
  }
}
