/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180014950
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800197B0 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z @ 0x18001262C (--$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x180013638 (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180013698 (--1-$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z @ 0x180014DEC (-AllocateHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z.c)
 *     ?hresult_from_win32@impl@winrt@@YAHI@Z @ 0x180014F8C (-hresult_from_win32@impl@winrt@@YAHI@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180014FA4 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?ChToByte@CRegParser@ATL@@KAEG@Z @ 0x180015028 (-ChToByte@CRegParser@ATL@@KAEG@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180017C98 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x18001A8F4 (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001ACB0 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ @ 0x18001AE78 (-SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ.c)
 *     _alloca_probe @ 0x1802760B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::AddValue(
        ATL::CRegParser *this,
        struct ATL::CRegKey *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r13
  ATL::CRegKey *v5; // r12
  ATL::CRegParser *v6; // r14
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  LPCWSTR *i; // rsi
  __int16 v11; // di
  unsigned int v12; // r9d
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  BYTE *v15; // rdi
  WCHAR *j; // r14
  const WCHAR *v17; // rax
  DWORD cbData; // r9d
  BYTE *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int32 v22; // edi
  unsigned int v23; // edx
  HRESULT v24; // edi
  __int64 v25; // rsi
  DWORD v26; // r14d
  size_t v27; // rdi
  unsigned __int64 v28; // rax
  BYTE *v29; // rcx
  int v30; // edi
  __int64 v31; // r10
  unsigned __int8 v32; // al
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r10
  __int64 v36; // r11
  int Token; // eax
  ULONG pulOut; // [rsp+30h] [rbp-21A8h] BYREF
  ATL::CRegParser *v39; // [rsp+38h] [rbp-21A0h] BYREF
  struct ATL::CRegKey *v40; // [rsp+40h] [rbp-2198h]
  ATL::CRegParser *v41; // [rsp+48h] [rbp-2190h]
  const unsigned __int16 *v42; // [rsp+50h] [rbp-2188h]
  size_t v43; // [rsp+60h] [rbp-2178h]
  struct ATL::CRegKey *v44; // [rsp+68h] [rbp-2170h]
  unsigned __int16 *v45; // [rsp+70h] [rbp-2168h]
  BYTE *lpData; // [rsp+80h] [rbp-2158h] BYREF
  _BYTE v47[264]; // [rsp+88h] [rbp-2150h] BYREF
  OLECHAR String1[4096]; // [rsp+190h] [rbp-2048h] BYREF

  v4 = a3;
  v5 = a2;
  v6 = this;
  v39 = this;
  v40 = a2;
  v41 = this;
  v44 = a2;
  v42 = a3;
  v45 = a4;
  result = ATL::CRegParser::NextToken(this, (unsigned __int16 *)String1);
  v8 = 0;
  if ( (int)result < 0 )
    return result;
  v9 = 0;
  for ( i = (LPCWSTR *)&`ATL::CRegParser::VTFromRegType'::`2'::map; ; i += 2 )
  {
    if ( v9 >= 4 )
      return 2147614729LL;
    if ( !lstrcmpiW(String1, *i) )
      break;
    ++v9;
  }
  v11 = *((_WORD *)&`ATL::CRegParser::VTFromRegType'::`2'::map + 8 * (int)v9 + 4);
  ATL::CRegParser::SkipWhiteSpace(v6);
  result = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)String1);
  if ( (int)result < 0 )
    return result;
  switch ( v11 )
  {
    case 8:
      v22 = ATL::CRegKey::SetStringValue(v5, v4, (const unsigned __int16 *)String1, v12);
      break;
    case 17:
      v25 = -1LL;
      do
        ++v25;
      while ( String1[v25] );
      pulOut = v25;
      if ( (v25 & 1) == 0 )
      {
        v26 = (int)v25 / 2;
        LODWORD(v40) = (int)v25 / 2;
        lpData = 0LL;
        v27 = (int)v25 / 2;
        v43 = v27;
        try
        {
          v28 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v25 / 2, 1uLL);
          if ( v28 <= 0x100 )
          {
            v29 = v47;
            lpData = v47;
          }
          else
          {
            ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v28);
            v29 = lpData;
          }
        }
        catch ( ... )
        {
          v8 = 0;
          LODWORD(v25) = pulOut;
          v26 = (unsigned int)v40;
          v29 = lpData;
          v27 = v43;
          v39 = v41;
          v5 = v44;
          v4 = v42;
        }
        if ( v29 )
        {
          memset_0(v29, 0, v27);
          v30 = 0;
          if ( (int)v25 > 0 )
          {
            v31 = 0LL;
            do
            {
              v32 = ATL::CRegParser::ChToByte(String1[v31]);
              *(_BYTE *)(v34 + v33) |= v32 << (4 - 4 * (v30++ & 1));
              v31 = v35 + 1;
            }
            while ( v31 < v36 );
          }
          v22 = RegSetValueExW(*(HKEY *)v5, (LPCWSTR)v4, 0, 3u, lpData, v26);
          ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(&lpData);
LABEL_33:
          v6 = v39;
          break;
        }
        ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(&lpData);
      }
      return 2147500037LL;
    case 19:
      pulOut = 0;
      v39 = 0LL;
      v24 = VarUI4FromStr(String1, 0, 0, &pulOut);
      if ( v24 < 0 )
      {
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&v39);
        return (unsigned int)v24;
      }
      v22 = ATL::CRegKey::SetDWORDValue(v5, v4, pulOut);
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&v39);
      break;
    case 16392:
      v13 = -1LL;
      do
        ++v13;
      while ( String1[v13] );
      lpData = 0LL;
      try
      {
        v14 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v13 + 2, 2uLL);
        if ( v14 <= 0x100 )
        {
          v15 = v47;
          lpData = v47;
        }
        else
        {
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v14);
          v15 = lpData;
        }
      }
      catch ( ... )
      {
        v8 = 0;
        v15 = lpData;
        v5 = v40;
        v39 = v41;
        v4 = v42;
      }
      if ( v15 )
      {
        for ( j = String1; *j; v15 += 2 )
        {
          v17 = CharNextW(j);
          if ( *j == 92 && *v17 == 48 )
          {
            *(_WORD *)v15 = 0;
            j = CharNextW(v17);
          }
          else
          {
            *(_WORD *)v15 = *j++;
          }
        }
        *(_DWORD *)v15 = 0;
        if ( !lpData )
          ATL::AtlThrowImpl(-2147467259);
        cbData = 0;
        v19 = lpData;
        do
        {
          v20 = -1LL;
          do
            ++v20;
          while ( *(_WORD *)&v19[2 * v20] );
          v21 = (unsigned int)(v20 + 1);
          v19 += 2 * v21;
          cbData += 2 * v21;
        }
        while ( (_DWORD)v21 != 1 );
        v22 = RegSetValueExW(*(HKEY *)v5, (LPCWSTR)v4, 0, 7u, lpData, cbData);
      }
      else
      {
        v22 = 14;
      }
      ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(&lpData);
      goto LABEL_33;
    default:
LABEL_54:
      Token = ATL::CRegParser::NextToken(v6, v45);
      if ( Token < 0 )
        return (unsigned int)Token;
      return v8;
  }
  if ( !v22 )
    goto LABEL_54;
  return winrt::impl::hresult_from_win32((winrt::impl *)v22, v23);
}
