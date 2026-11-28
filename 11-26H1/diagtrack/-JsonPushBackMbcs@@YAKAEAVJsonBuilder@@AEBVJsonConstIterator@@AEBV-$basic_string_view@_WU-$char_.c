/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180131568
 * Callers:
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x1802BC860 (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall JsonPushBackMbcs(int **this, __int64 a2, __int64 a3, __int64 a4, UINT CodePage)
{
  DWORD LastError; // edx
  int *v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // r13
  size_t v14; // r9
  unsigned int v15; // r12d
  int *v16; // r8
  int v17; // r13d
  int *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int *v21; // r10
  int v22; // eax
  int *v23; // rsi
  __int64 v24; // r12
  size_t v25; // r8
  unsigned int v26; // edi
  int *v27; // r13
  int v28; // eax
  int *v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int *v32; // r8
  int cbMultiByte; // [rsp+30h] [rbp-48h]
  int cbMultiBytea[2]; // [rsp+30h] [rbp-48h]
  int *v35; // [rsp+38h] [rbp-40h]
  const CHAR *lpMultiByteStr; // [rsp+40h] [rbp-38h]
  int cchWideChar; // [rsp+98h] [rbp+20h]

  if ( !*(_QWORD *)(a4 + 8) )
  {
    if ( *(int ***)a2 != this )
      __int2c();
    JsonBuilder::EnsureRootExists(this);
    v23 = *this;
    if ( HIBYTE((*this)[*(unsigned int *)(a2 + 8) + 1]) < 0xFEu )
      __int2c();
    if ( *(_QWORD *)(a3 + 8) <= 0xFFFFFFuLL )
    {
      v24 = *((unsigned int *)this + 2);
      *(_QWORD *)cbMultiBytea = *(unsigned int *)(a3 + 8);
      v25 = 2LL * *(_QWORD *)cbMultiBytea;
      v26 = v24 + ((unsigned __int64)(2LL * *(_QWORD *)cbMultiBytea + 15) >> 2);
      if ( v26 > (unsigned int)v24 )
      {
        if ( *((_DWORD *)this + 3) < v26 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo((__int64)this, v26);
          v25 = 2LL * *(_QWORD *)cbMultiBytea;
        }
        *((_DWORD *)this + 2) = v26;
        v27 = *this;
        v28 = (cbMultiBytea[0] ^ (*this)[v24 + 1]) & 0xFFFFFF;
        v27[v24] = 0;
        v27[v24 + 1] ^= v28;
        HIBYTE(v27[v24 + 1]) = -11;
        v29 = *(int **)a3;
        if ( v23 != *this && v23 < v29 && v29 < &v23[v24] )
          v29 = (int *)((char *)v29 + (char *)*this - (char *)v23);
        memcpy_0(&v27[v24 + 3], v29, v25);
        v27[v24 + 2] = 0;
        v30 = *(unsigned int *)(a2 + 8);
        v31 = (unsigned int)(*this)[v30 + 2];
        (*this)[v30 + 2] = v24;
        v32 = *this;
        v32[v24] = (*this)[v31];
        v32[v31] = v24;
        return 0;
      }
LABEL_34:
      std::_Xlength_error("JsonBuilder - too much data");
    }
LABEL_33:
    std::_Xlength_error("JsonBuilder - cchName too large");
  }
  if ( *(_QWORD *)(a4 + 8) > 0x7FFFFFFFuLL )
    return 534;
  cbMultiByte = *(_DWORD *)(a4 + 8);
  lpMultiByteStr = *(const CHAR **)a4;
  cchWideChar = MultiByteToWideChar(CodePage, 0, *(LPCCH *)a4, cbMultiByte, 0LL, 0);
  if ( !cchWideChar )
    return GetLastError();
  if ( *(int ***)a2 != this )
    __int2c();
  JsonBuilder::EnsureRootExists(this);
  v10 = *this;
  if ( HIBYTE((*this)[*(unsigned int *)(a2 + 8) + 1]) < 0xFEu )
    __int2c();
  v11 = 2 * cchWideChar;
  if ( *(_QWORD *)(a3 + 8) > 0xFFFFFFuLL )
    goto LABEL_33;
  if ( v11 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v12 = *((unsigned int *)this + 2);
  v13 = *(unsigned int *)(a3 + 8);
  v14 = 2 * v13;
  v15 = v12 + ((unsigned __int64)(2 * v13 + 15) >> 2) + (((unsigned __int64)v11 + 3) >> 2);
  if ( v15 <= (unsigned int)v12 )
    goto LABEL_34;
  if ( *((_DWORD *)this + 3) < v15 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)this, v15);
    v14 = 2 * v13;
  }
  *((_DWORD *)this + 2) = v15;
  v16 = *this;
  v35 = v16;
  v17 = ((*this)[v12 + 1] ^ v13) & 0xFFFFFF;
  v16[v12] = 0;
  v16[v12 + 1] ^= v17;
  HIBYTE(v16[v12 + 1]) = -11;
  v18 = *(int **)a3;
  if ( v10 != *this && v10 < v18 && v18 < &v10[v12] )
    v18 = (int *)((char *)v18 + (char *)*this - (char *)v10);
  memcpy_0(&v16[v12 + 3], v18, v14);
  v35[v12 + 2] = 2 * cchWideChar;
  v19 = *(unsigned int *)(a2 + 8);
  v20 = (unsigned int)(*this)[v19 + 2];
  (*this)[v19 + 2] = v12;
  v21 = *this;
  v21[v12] = (*this)[v20];
  v21[v20] = v12;
  v22 = MultiByteToWideChar(
          CodePage,
          0,
          lpMultiByteStr,
          cbMultiByte,
          (LPWSTR)&(*this)[v12 + ((2 * ((*this)[v12 + 1] & 0xFFFFFFuLL) + 15) >> 2)],
          cchWideChar);
  if ( v22 == cchWideChar )
    return 0;
  if ( v22 )
    LastError = 13;
  else
    LastError = GetLastError();
  if ( !(_DWORD)v12 )
    __int2c();
  HIBYTE((*this)[v12 + 1]) = -3;
  return LastError;
}
