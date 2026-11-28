/*
 * XREFs of ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180079370
 * Callers:
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x1800786CC (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180078954 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180078CD4 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180078EE8 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800790C0 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18007931C (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall CUADBLog::s_Read(void *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // r13
  const void **v7; // rbx
  LPCWCH v8; // rdi
  __int64 v9; // rbp
  int v10; // eax
  const void **v11; // rcx
  unsigned __int16 *v12; // r10
  WCHAR *v13; // r9
  int v14; // r8d
  int v15; // ecx
  int v16; // ecx
  bool v17; // sf
  int v18; // ecx
  __int16 v19; // ax
  int v20; // ecx
  int v21; // ecx
  __int16 v22; // ax
  HKEY v23; // rcx
  LSTATUS v24; // eax
  SIZE_T v25; // rsi
  LPCWCH v26; // rdi
  _DWORD *v27; // rbx
  __int64 v28; // r12
  unsigned int v29; // ebp
  int v30; // eax
  _DWORD *v31; // rcx
  void **v33; // rdi
  void *v34; // rcx
  void *v35; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-10A8h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-10A0h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1098h] BYREF

  v3 = *a3;
  pcbData = a2;
  v7 = 0LL;
  v8 = v3 + 44;
  v9 = 2LL;
  do
  {
    v10 = CompareStringOrdinal(a3[1], -1, v8 + 8, -1, 0);
    v11 = (const void **)v8;
    if ( v10 != 2 )
      v11 = v7;
    v8 += 276;
    v7 = v11;
    --v9;
  }
  while ( v9 );
  if ( v11
    && v11[1]
    && (*((_DWORD *)v11 + 136) || (unsigned __int64)v11[67] > GetTickCount64() - 1000)
    && *(_DWORD *)v7 <= a2 )
  {
    memcpy_0(a1, v7[1], *(unsigned int *)v7);
    return 0LL;
  }
  else
  {
    v12 = (unsigned __int16 *)a3[1];
    v13 = pszValue;
    v14 = 2083;
    pszValue[2083] = 0;
    LOWORD(v15) = -1;
    do
    {
      --v14;
      if ( !(_WORD)v15 )
        break;
      v15 = *v12++;
      if ( (unsigned __int16)(v15 - 97) <= 0x19u )
      {
        v20 = v15 - 84;
        v17 = v20 % -26 < 0;
        v21 = v20 % -26;
        v22 = v21 + 26;
        if ( !v17 )
          v22 = v21;
        LOWORD(v15) = v22 + 97;
      }
      else if ( (unsigned __int16)(v15 - 65) <= 0x19u )
      {
        v16 = v15 - 52;
        v17 = v16 % -26 < 0;
        v18 = v16 % -26;
        v19 = v18 + 26;
        if ( !v17 )
          v19 = v18;
        LOWORD(v15) = v19 + 65;
      }
      *v13++ = v15;
    }
    while ( v14 );
    v23 = (HKEY)*((_QWORD *)v3 + 151);
    pdwType = 0;
    v24 = SHQueryValueExW(v23, pszValue, 0LL, &pdwType, a1, &pcbData);
    v25 = pcbData;
    v26 = v3 + 44;
    v27 = 0LL;
    v28 = 2LL;
    v29 = v24 != 0 ? 0x80004005 : 0;
    do
    {
      v30 = CompareStringOrdinal(a3[1], -1, v26 + 8, -1, 0);
      v31 = v26;
      if ( v30 != 2 )
        v31 = v27;
      v26 += 276;
      v27 = v31;
      --v28;
    }
    while ( v28 );
    if ( v31 )
    {
      v33 = (void **)(v31 + 2);
      if ( *v31 != (_DWORD)v25 )
      {
        v34 = *v33;
        if ( *v33 )
        {
          *v27 = 0;
          LocalFree(v34);
        }
        *v33 = LocalAlloc(0x40u, v25);
      }
      v35 = *v33;
      if ( *v33 )
      {
        *v27 = v25;
        memcpy_0(v35, a1, v25);
        if ( !v27[136] )
        {
          StringCchCopyW((char *)v27 + 16, 260LL, (char *)a3[1]);
          *((_QWORD *)v27 + 67) = GetTickCount64();
        }
      }
    }
    return v29;
  }
}
