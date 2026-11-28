/*
 * XREFs of _anonymous_namespace_::Remover::FindFirstFileW @ 0x180588FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18014D600 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     GetLastError_0 @ 0x1802343FE (GetLastError_0.c)
 *     FindFirstFileW_0 @ 0x18023500D (FindFirstFileW_0.c)
 *     _anonymous_namespace_::Remover::Report @ 0x1805891E8 (_anonymous_namespace_--Remover--Report.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::FindFirstFileW(__int64 a1, const WCHAR *a2, _QWORD *a3, _OWORD *a4)
{
  DWORD LastError_0; // ebp
  HANDLE FirstFileW_0; // rsi
  __int64 v10; // rdx
  NTSTATUS v11; // eax
  unsigned int v12; // r11d
  unsigned __int64 v14; // rsi
  char v15; // r14
  DWORD v16; // eax
  __int64 v17; // rcx
  _WIN32_FIND_DATAW *p_FindFileData; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  unsigned __int64 v30; // [rsp+20h] [rbp-2B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-2A8h] BYREF

  LastError_0 = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
  if ( FirstFileW_0 != (HANDLE)-1LL )
    goto LABEL_14;
  GetLastError_0();
  v30 = 0LL;
  v11 = RtlStringCchLengthW(a2, v10, &v30);
  if ( v11 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v11);
  v14 = v30;
  if ( v30 > 2 && a2[v30 - 1] == 42 && a2[v30 - 2] == 92 )
  {
    v15 = 1;
    a2[v30 - 2] = 0;
  }
  else
  {
    v15 = 0;
  }
  v16 = anonymous_namespace_::Remover::Report(a1, a2, 3LL, v12);
  LastError_0 = v16;
  if ( v15 )
  {
    *(_DWORD *)&a2[v14 - 2] = 2752604;
    a2[v14] = 0;
  }
  if ( !v16 )
  {
    FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
    if ( FirstFileW_0 != (HANDLE)-1LL || (LastError_0 = GetLastError_0()) == 0 )
    {
LABEL_14:
      v17 = 4LL;
      *a3 = FirstFileW_0;
      p_FindFileData = &FindFileData;
      do
      {
        v19 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v20 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
        a4[1] = v19;
        v21 = *(_OWORD *)&p_FindFileData->cFileName[2];
        a4[2] = v20;
        v22 = *(_OWORD *)&p_FindFileData->cFileName[10];
        a4[3] = v21;
        v23 = *(_OWORD *)&p_FindFileData->cFileName[18];
        a4[4] = v22;
        v24 = *(_OWORD *)&p_FindFileData->cFileName[26];
        a4[5] = v23;
        v25 = *(_OWORD *)&p_FindFileData->cFileName[34];
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        a4[6] = v24;
        a4 += 8;
        *(a4 - 1) = v25;
        --v17;
      }
      while ( v17 );
      v26 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v27 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      a4[1] = v26;
      v28 = *(_OWORD *)&p_FindFileData->cFileName[2];
      a4[2] = v27;
      v29 = *(_OWORD *)&p_FindFileData->cFileName[10];
      a4[3] = v28;
      a4[4] = v29;
    }
  }
  return LastError_0;
}
