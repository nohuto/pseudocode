/*
 * XREFs of GetFinalPathNameByHandleW @ 0x1800C3740
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetFinalPathNameByHandleA @ 0x1800C3590 (GetFinalPathNameByHandleA.c)
 *     RetrieveFinalPathName @ 0x180116278 (RetrieveFinalPathName.c)
 *     ??R?$__func@V_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180158230 (--R-$__func@V_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     BasepGetFileRedirectionStatus @ 0x18019095C (BasepGetFileRedirectionStatus.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800C40A4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800C43F4 (BasepGetVolumeGUIDFromNTName.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v4; // rsi
  wchar_t *v5; // rdi
  char v6; // r15
  DWORD v9; // r8d
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  int v12; // r12d
  const void **v13; // r13
  int v14; // eax
  ULONG v15; // ebx
  ULONG v16; // ebx
  wchar_t *Heap; // rax
  int v18; // eax
  size_t v19; // rbx
  size_t v20; // rbx
  size_t v21; // rbx
  wchar_t *v22; // rbp
  int v23; // ebx
  DWORD v24; // ecx
  DWORD v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  wchar_t *v28; // r9
  __int64 v29; // r8
  LPWSTR v30; // rax
  LPWSTR v31; // rcx
  __int64 v32; // r10
  __int64 v33; // rax
  LPWSTR v34; // rcx
  WCHAR *v35; // r9
  WCHAR *v36; // r8
  WCHAR *v37; // rcx
  wchar_t *v39; // r13
  wchar_t *v40; // r15
  ULONG i; // ebx
  wchar_t *v42; // rax
  int v43; // eax
  size_t v44; // rbx
  const wchar_t *v45; // rcx
  int v46; // ebx
  unsigned int v47; // ebp
  wchar_t *v48; // rax
  wchar_t *v49; // r12
  wchar_t *v50; // r8
  size_t v51; // rbx
  DWORD v52; // ebp
  DWORD LongPathNameW; // eax
  DWORD v54; // ebx
  const wchar_t *v55; // rcx
  __int64 v56; // rbx
  size_t v57; // rax
  void *v58; // rcx
  int v59; // eax
  DWORD v60; // ebx
  int v61; // eax
  void *v62; // rcx
  ULONG ReturnLength; // [rsp+30h] [rbp-78h] BYREF
  wchar_t *String; // [rsp+38h] [rbp-70h]
  wchar_t *v65; // [rsp+40h] [rbp-68h]
  void *Src; // [rsp+48h] [rbp-60h]
  wchar_t *v67; // [rsp+50h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK v69; // [rsp+68h] [rbp-40h] BYREF

  v4 = cchFilePath;
  v5 = 0LL;
  String = 0LL;
  v67 = 0LL;
  v6 = dwFlags;
  if ( hFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  v9 = dwFlags & 1;
  if ( (dwFlags & 2) != 0 )
    v9 = 2;
  v10 = (dwFlags & 1) + 1;
  if ( (dwFlags & 2) == 0 )
    v10 = dwFlags & 1;
  v11 = v10 + 1;
  if ( (dwFlags & 4) == 0 )
    v11 = v10;
  v12 = 0;
  if ( (dwFlags & 4) == 0 )
    v12 = v9;
  if ( v11 > 1u )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  if ( !v11 )
    v12 = 3;
  ReturnLength = 0;
  v13 = 0LL;
  v14 = -2147483643;
  Src = 0LL;
  v15 = 536;
  while ( v14 == -2147483643 )
  {
    if ( v13 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    Src = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v15);
    v13 = (const void **)Src;
    if ( !Src )
    {
      BaseSetLastNTError(-1073741670);
      return 0;
    }
    v14 = NtQueryObject(hFile, ObjectNameInformation, Src, v15, &ReturnLength);
    v15 = ReturnLength;
  }
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    if ( v13 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    return 0;
  }
  v65 = 0LL;
  ReturnLength = *(unsigned __int16 *)v13;
  memmove_0(v13, v13[1], ReturnLength);
  v16 = 528;
  IoStatusBlock = 0LL;
  *((_WORD *)v13 + ((unsigned __int64)ReturnLength >> 1)) = 0;
  while ( 1 )
  {
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v16);
    v5 = Heap;
    if ( !Heap )
    {
      BaseSetLastNTError(-1073741670);
      goto LABEL_84;
    }
    v18 = NtQueryInformationFile(hFile, &IoStatusBlock, Heap, v16, FileNameInformation);
    if ( v18 != -2147483643 )
      break;
    v16 = *(_DWORD *)v5 + 8;
  }
  if ( v18 < 0 )
  {
    BaseSetLastNTError(v18);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
LABEL_84:
    v22 = String;
    v25 = 0;
    goto LABEL_58;
  }
  v19 = *v5;
  memmove_0(v5, v5 + 2, v19);
  v65 = v5;
  v5[v19 >> 1] = 0;
  if ( *v5 != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_84;
  }
  v20 = wcslen((const wchar_t *)v13);
  if ( wcslen(v5) >= v20 )
  {
    RtlSetLastWin32Error(0xA1u);
    goto LABEL_84;
  }
  v21 = wcslen((const wchar_t *)v13);
  *((_WORD *)v13 + v21 - wcslen(v5)) = 0;
  switch ( v12 )
  {
    case 2:
      String = (wchar_t *)v13;
      v13 = 0LL;
      Src = 0LL;
      break;
    case 1:
      if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(v13) )
      {
        if ( NtCurrentTeb()->LastErrorValue == 1 )
          RtlSetLastWin32Error(3u);
        goto LABEL_81;
      }
LABEL_75:
      String = v67;
      break;
    case 3:
      if ( (unsigned int)BasepGetVolumeDosLetterNameFromNTName(v13) )
        goto LABEL_75;
LABEL_81:
      v22 = v67;
      v25 = 0;
      goto LABEL_58;
  }
  if ( (v6 & 8) == 0 )
  {
    v39 = 0LL;
    v67 = 0LL;
    v40 = 0LL;
    v69 = 0LL;
    for ( i = 528; ; i = *(_DWORD *)v40 + 8 )
    {
      if ( v40 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
      v42 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, i);
      v40 = v42;
      if ( !v42 )
      {
        BaseSetLastNTError(-1073741670);
        goto LABEL_86;
      }
      v43 = NtQueryInformationFile(hFile, &v69, v42, i, FileNormalizedNameInformation);
      if ( v43 != -2147483643 )
        break;
    }
    if ( v43 >= 0 )
    {
      v44 = *v40;
      memmove_0(v40, v40 + 2, v44);
      v40[v44 >> 1] = 0;
LABEL_71:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      v13 = (const void **)Src;
      v5 = v40;
      v65 = v40;
      goto LABEL_31;
    }
    BaseSetLastNTError(v43);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
LABEL_86:
    if ( NtCurrentTeb()->LastErrorValue == 87
      || NtCurrentTeb()->LastErrorValue == 124
      || NtCurrentTeb()->LastErrorValue == 50 )
    {
      v22 = String;
      if ( (v12 & 0xFFFFFFFD) != 0 )
        goto LABEL_90;
      v13 = (const void **)Src;
      v58 = String;
      if ( Src )
        v58 = Src;
      if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(v58) && NtCurrentTeb()->LastErrorValue == 8 )
        goto LABEL_130;
      v39 = v67;
      if ( v67 )
        goto LABEL_101;
      v13 = (const void **)Src;
      v62 = v22;
      if ( Src )
        v62 = Src;
      if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(v62) )
        goto LABEL_130;
      v39 = v67;
      if ( v67 )
LABEL_101:
        v45 = v39;
      else
LABEL_90:
        v45 = v22;
      v46 = wcslen(v45);
      v47 = 2 * (v4 + v46 + wcslen(v5)) + 2;
      v48 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v47);
      v40 = v48;
      if ( v48 )
      {
        v49 = String;
        v50 = String;
        if ( v39 )
          v50 = v39;
        v51 = (unsigned __int64)v47 >> 1;
        StringCchCopyW(v48, v51, v50);
        StringCchCatW(v40, v51, v5);
        v52 = v47 >> 1;
        LongPathNameW = GetLongPathNameW(v40, v40, v52);
        v54 = LongPathNameW;
        if ( LongPathNameW )
        {
          if ( LongPathNameW < v52 )
          {
            v55 = v39;
            if ( !v39 )
              v55 = v49;
            v56 = (unsigned int)wcslen(v55);
            v57 = wcslen(v40);
            memmove_0(v40, &v40[v56], 2 * (v57 - v56) + 2);
            if ( v39 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
            goto LABEL_71;
          }
          if ( v39 )
          {
            v59 = wcslen(v39);
            v22 = String;
            v60 = v54 - v59;
            if ( String )
              v61 = wcslen(String);
            else
              v61 = 0;
            v54 = v61 + v60;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
          }
          else
          {
            v22 = String;
          }
          v25 = v54 + 1;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
          RtlSetLastWin32Error(0);
          v13 = (const void **)Src;
          goto LABEL_57;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
        if ( v39 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
      }
      else
      {
        if ( v39 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
        RtlSetLastWin32Error(8u);
      }
    }
    v13 = (const void **)Src;
    v22 = String;
LABEL_130:
    v25 = 0;
    goto LABEL_57;
  }
LABEL_31:
  v22 = String;
  if ( String )
    v23 = wcslen(String);
  else
    v23 = 0;
  v24 = wcslen(v5) + v23;
  v25 = v24 + 1;
  if ( v24 + 1 > (unsigned int)v4 )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_57;
  }
  v25 = v24;
  *lpszFilePath = 0;
  v26 = 2147483646LL;
  if ( !v22 )
  {
    if ( !(_DWORD)v4 )
      goto LABEL_57;
    goto LABEL_45;
  }
  if ( !(_DWORD)v4 )
    goto LABEL_57;
  if ( (unsigned int)v4 > 0x7FFFFFFF )
  {
LABEL_45:
    v32 = v4;
    if ( (unsigned int)v4 <= 0x7FFFFFFF )
      goto LABEL_46;
    goto LABEL_57;
  }
  v27 = 2147483646LL;
  v28 = v22;
  v29 = v4;
  v30 = lpszFilePath;
  do
  {
    if ( !v27 )
      break;
    if ( !*v28 )
      break;
    *v30++ = *v28++;
    --v27;
    --v29;
  }
  while ( v29 );
  v31 = v30 - 1;
  v32 = v4;
  if ( v29 )
    v31 = v30;
  *v31 = 0;
LABEL_46:
  v33 = v32;
  v34 = lpszFilePath;
  do
  {
    if ( !*v34 )
      break;
    ++v34;
    --v33;
  }
  while ( v33 );
  if ( v33 )
  {
    v35 = &lpszFilePath[v32 - v33];
    v36 = v5;
    do
    {
      if ( !v26 )
        break;
      if ( !*v36 )
        break;
      *v35++ = *v36++;
      --v26;
      --v33;
    }
    while ( v33 );
    v37 = v35 - 1;
    if ( v33 )
      v37 = v35;
    *v37 = 0;
  }
LABEL_57:
  if ( !v13 )
    goto LABEL_59;
LABEL_58:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  v5 = v65;
LABEL_59:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( v22 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
  return v25;
}
