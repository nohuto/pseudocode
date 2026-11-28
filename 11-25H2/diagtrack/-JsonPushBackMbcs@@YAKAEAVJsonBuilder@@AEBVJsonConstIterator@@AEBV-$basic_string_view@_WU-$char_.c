/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180056DA4
 * Callers:
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x18027B6A4 (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

__int64 __fastcall JsonPushBackMbcs(int **this, __int64 a2, _QWORD *a3, __int64 a4, UINT CodePage)
{
  int cchWideChar; // r12d
  int *v9; // rsi
  unsigned int v10; // r13d
  DWORD LastError; // edx
  __int64 v12; // rbp
  size_t v13; // r9
  unsigned int v14; // edi
  int *v15; // r8
  int v16; // eax
  int *v17; // rdx
  const CHAR *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  int *v21; // r10
  int v22; // eax
  int *v24; // [rsp+40h] [rbp-48h]
  LPCCH lpMultiByteStr; // [rsp+48h] [rbp-40h] BYREF
  int cbMultiByte; // [rsp+A8h] [rbp+20h]
  unsigned int v28; // [rsp+B8h] [rbp+30h]

  if ( *(_QWORD *)(a4 + 8) )
  {
    if ( *(_QWORD *)(a4 + 8) > 0x7FFFFFFFuLL )
    {
      return 534;
    }
    else
    {
      cbMultiByte = *(_DWORD *)(a4 + 8);
      lpMultiByteStr = *(LPCCH *)a4;
      cchWideChar = MultiByteToWideChar(CodePage, 0, lpMultiByteStr, cbMultiByte, 0LL, 0);
      if ( cchWideChar )
      {
        if ( *(int ***)a2 != this )
          __int2c();
        JsonBuilder::EnsureRootExists(this);
        v9 = *this;
        if ( HIBYTE((*this)[*(unsigned int *)(a2 + 8) + 1]) < 0xFEu )
          __int2c();
        v10 = 2 * cchWideChar;
        if ( a3[1] > 0xFFFFFFuLL )
          std::_Xlength_error("JsonBuilder - cchName too large");
        if ( v10 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v12 = *((unsigned int *)this + 2);
        v28 = *((_DWORD *)a3 + 2);
        v13 = 2LL * v28;
        v14 = v12 + ((v13 + 15) >> 2) + (((unsigned __int64)v10 + 3) >> 2);
        if ( v14 <= (unsigned int)v12 )
          std::_Xlength_error("JsonBuilder - too much data");
        if ( *((_DWORD *)this + 3) < v14 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo((__int64)this, v14);
          v13 = 2LL * v28;
        }
        *((_DWORD *)this + 2) = v14;
        v15 = *this;
        v24 = v15;
        v16 = (*this)[v12 + 1];
        v15[v12] = 0;
        v15[v12 + 1] ^= (v28 ^ v16) & 0xFFFFFF;
        HIBYTE(v15[v12 + 1]) = -11;
        v17 = (int *)*a3;
        if ( v9 != *this && v9 < v17 && v17 < &v9[v12] )
          v17 = (int *)((char *)v17 + (char *)*this - (char *)v9);
        memcpy_0(&v15[v12 + 3], v17, v13);
        v18 = lpMultiByteStr;
        v24[v12 + 2] = v10;
        v19 = *(unsigned int *)(a2 + 8);
        v20 = (unsigned int)(*this)[v19 + 2];
        (*this)[v19 + 2] = v12;
        v21 = *this;
        v21[v12] = (*this)[v20];
        v21[(unsigned int)v20] = v12;
        v22 = MultiByteToWideChar(
                CodePage,
                0,
                v18,
                cbMultiByte,
                (LPWSTR)&(*this)[v12 + ((2 * (unsigned __int64)((*this)[v12 + 1] & 0xFFFFFF) + 15) >> 2)],
                cchWideChar);
        if ( v22 == cchWideChar )
        {
          return 0;
        }
        else
        {
          if ( v22 )
            LastError = 13;
          else
            LastError = GetLastError();
          if ( !(_DWORD)v12 )
            __int2c();
          HIBYTE((*this)[v12 + 1]) = -3;
        }
      }
      else
      {
        return GetLastError();
      }
    }
  }
  else
  {
    JsonBuilder::AddValue((int)this, (int)&lpMultiByteStr, 0, a2, (__int64)a3, 245, 0, 0LL);
    return 0;
  }
  return LastError;
}
