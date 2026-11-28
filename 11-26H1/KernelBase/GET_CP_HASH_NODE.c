/*
 * XREFs of GET_CP_HASH_NODE @ 0x1800277B0
 * Callers:
 *     GetCPInfo @ 0x180019B60 (GetCPInfo.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x18001B058 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     GetCPInfoExW @ 0x1800877B0 (GetCPInfoExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x1800110B0 (AllocCodePageHashTable.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x18012AED0 (NlsIsDll.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_QWORD *__fastcall GET_CP_HASH_NODE(unsigned int *a1)
{
  ULONG v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // rax
  const wchar_t *v5; // r9
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rsi
  WCHAR *v10; // rax
  int v11; // edx
  char *v13; // rsi
  __int64 v14; // r15
  HANDLE v15; // rbx
  NTSTATUS v16; // eax
  char *v17; // r15
  __int64 v18; // r12
  __int64 v19; // r15
  __int64 v20; // rdi
  _QWORD *v21; // rax
  __int64 LocHashNode; // rsi
  __int64 CurrentLocale; // rdi
  _QWORD *v24; // rax
  __int64 LocaleHashNode; // rbx
  unsigned int v26; // ecx
  NTSTATUS NlsSectionPtr; // edi
  __int64 v28; // rax
  PVOID v29; // rdi
  WCHAR *v30; // rdx
  __int64 v31; // rcx
  const wchar_t *v32; // r8
  WCHAR *v33; // r9
  NTSTATUS v34; // edi
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r12
  unsigned __int16 *v36; // r13
  _QWORD *v37; // rax
  _QWORD *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  DWORD (__stdcall *ProcAddress)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r13
  _QWORD *Heap; // rax
  _QWORD *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  UINT v52; // edi
  __int64 v53; // r8
  unsigned __int16 *v54; // rcx
  unsigned __int16 v55; // r8
  __int64 v56; // rax
  __int64 v57; // r9
  unsigned __int16 *v58; // rax
  UINT v59; // edi
  HMODULE v60; // r13
  __int64 v61; // r10
  __int64 v62; // r8
  _WORD *v63; // rcx
  unsigned __int16 v64; // r8
  __int64 v65; // rax
  __int64 v66; // r9
  _WORD *v67; // rax
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Value; // [rsp+38h] [rbp-C8h] BYREF
  PVOID SectionPointer; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  ULONG SectionSize[2]; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING String; // [rsp+90h] [rbp-70h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v76; // [rsp+A4h] [rbp-5Ch]
  unsigned int v77; // [rsp+A8h] [rbp-58h]
  unsigned int v78; // [rsp+ACh] [rbp-54h]
  WCHAR SourceString[512]; // [rsp+2C0h] [rbp+1C0h] BYREF

  if ( *a1 == 3 )
  {
    if ( gAnsiCodePage == 65001 )
    {
LABEL_69:
      *a1 = 65001;
      goto LABEL_2;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v24 = (_QWORD *)CheckSpecialLocales(CurrentLocale);
    if ( v24 )
    {
LABEL_68:
      v26 = *(unsigned __int16 *)(v24[5] + 110LL);
      *a1 = v26;
      if ( v26 > 3 )
        goto LABEL_2;
      goto LABEL_69;
    }
    LocaleHashNode = *((_QWORD *)P
                     + (((unsigned __int8)CurrentLocale ^ (unsigned __int8)((CurrentLocale ^ ((unsigned __int64)(unsigned int)CurrentLocale >> 7)) >> 7)) & 0x7F));
    if ( LocaleHashNode )
    {
      while ( *(_DWORD *)LocaleHashNode != (_DWORD)CurrentLocale )
      {
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        if ( !LocaleHashNode )
          goto LABEL_129;
      }
    }
    else
    {
LABEL_129:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(CurrentLocale);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v41);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_132;
    }
    v24 = *(_QWORD **)(LocaleHashNode + 104);
    if ( v24 )
      goto LABEL_68;
LABEL_132:
    if ( !IsUnspecifiedLcid(CurrentLocale) )
      goto LABEL_2;
    v24 = GetCurrentNlsCache(v43, v42)[2];
    if ( !v24 )
      goto LABEL_2;
    goto LABEL_68;
  }
LABEL_2:
  v2 = *a1;
  if ( !*a1 )
  {
    *a1 = gAnsiCodePage;
    return (_QWORD *)gpACPHashN;
  }
  if ( v2 == gAnsiCodePage )
    return (_QWORD *)gpACPHashN;
  if ( v2 == 65001 )
    return 0LL;
  if ( v2 == 1 )
  {
    *a1 = gOemCodePage;
    return (_QWORD *)gpOEMCPHashN;
  }
  if ( v2 == gOemCodePage )
    return (_QWORD *)gpOEMCPHashN;
  if ( v2 == 42 )
    return 0LL;
  if ( v2 == 2 )
  {
    v3 = gMacCodePage;
    Value = 0;
    String = 0LL;
    if ( gMacCodePage )
    {
LABEL_23:
      *a1 = v3;
      return (_QWORD *)gpMACCPHashN;
    }
    if ( !hCodePageKey )
    {
      Handle = 0LL;
      v4 = 2147483646LL;
      v5 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
      v6 = SourceString;
      v7 = 2147483646LL;
      v8 = 512LL;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      while ( v7 && *v5 )
      {
        *v6++ = *v5++;
        --v7;
        if ( !--v8 )
          goto LABEL_22;
      }
      *v6 = 0;
      v30 = SourceString;
      v31 = 512LL;
      do
      {
        if ( !*v30 )
          break;
        ++v30;
        --v31;
      }
      while ( v31 );
      v11 = -2147024809;
      if ( v31 )
      {
        v32 = L"\\Nls\\Codepage";
        v33 = &SourceString[512 - v31];
        do
        {
          if ( !v4 )
            break;
          if ( !*v32 )
            break;
          *v33++ = *v32++;
          --v4;
          --v31;
        }
        while ( v31 );
        v10 = v33 - 1;
        v11 = -2147024774;
        if ( v31 )
        {
          v10 = v33;
          v11 = 0;
        }
        *v10 = 0;
      }
      if ( v11 < 0 )
      {
LABEL_22:
        SetLastError_0(0x3F1u);
        v3 = 10000;
        goto LABEL_23;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&Handle, 0x20019u, &ObjectAttributes) < 0 )
      {
        Handle = 0LL;
        goto LABEL_22;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)Handle, 0LL) )
        NtClose(Handle);
    }
    v15 = hCodePageKey;
    Value = 0;
    LODWORD(Handle) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"MACCP");
    memset_0(KeyValueInformation, 0, 0x214uLL);
    v16 = NtQueryValueKey(
            v15,
            &DestinationString,
            KeyValueFullInformation,
            KeyValueInformation,
            0x214u,
            (PULONG)&Handle);
    if ( (v76 != 1
       || v16 < 0
       || (v78 & 1) != 0
       || v78 < 2
       || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v78 >> 1) - 2 + v77]
       || (RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v77]),
           !RtlUnicodeStringToInteger(&String, 0xAu, &Value)))
      && (v3 = Value) != 0 )
    {
      if ( Value == 65001 )
      {
        gpMACCPHashN = 0LL;
        gMacCodePage = 65001;
        goto LABEL_23;
      }
    }
    else
    {
      v3 = 10000;
      Value = 10000;
    }
    SectionPointer = 0LL;
    *(_QWORD *)SectionSize = 0LL;
    switch ( v3 )
    {
      case 0xCAEDu:
        v3 = 20949;
        break;
      case 0x96C6u:
        v3 = 28598;
        break;
      case 3u:
        LODWORD(Handle) = NtCurrentTeb()->CurrentLocale;
        v28 = NlsValidateLocale(&Handle, 0LL);
        if ( v28 )
          v3 = *(unsigned __int16 *)(*(_QWORD *)(v28 + 40) + 110LL);
        break;
    }
    if ( v3 == gAnsiCodePage )
      goto LABEL_79;
    if ( v3 == gOemCodePage )
    {
      v19 = gpOEMCPHashN;
      goto LABEL_80;
    }
    v17 = (char *)TblPtrs;
    if ( !TblPtrs && (!AllocCodePageHashTable() || (v17 = (char *)TblPtrs) == 0LL) )
    {
LABEL_78:
      Value = gAnsiCodePage;
LABEL_79:
      v19 = gpACPHashN;
      goto LABEL_80;
    }
    v18 = 8LL * (v3 % 0xC5);
    v19 = *(_QWORD *)&v17[v18];
    if ( v19 )
    {
      while ( *(_DWORD *)v19 != v3 )
      {
        v19 = *(_QWORD *)(v19 + 72);
        if ( !v19 )
          goto LABEL_51;
      }
      goto LABEL_80;
    }
LABEL_51:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v19 = *(_QWORD *)((char *)TblPtrs + v18);
    if ( v19 )
    {
      while ( *(_DWORD *)v19 != v3 )
      {
        v19 = *(_QWORD *)(v19 + 72);
        if ( !v19 )
          goto LABEL_75;
      }
      goto LABEL_53;
    }
LABEL_75:
    if ( v3 - 50000 <= 0x270F )
    {
      SourceString[0] = 0;
      if ( (unsigned int)GetCodePageDLLPathName(v3, SourceString) || !(unsigned int)NlsIsDll(SourceString) )
      {
        NlsSectionPtr = -1073741515;
        goto LABEL_77;
      }
      v59 = SetErrorMode(0x8003u);
      SetErrorMode(v59 | 0x8003);
      Handle = LoadLibraryExW(SourceString, 0LL, 0);
      v60 = (HMODULE)Handle;
      SetErrorMode(v59);
      if ( !v60 )
      {
        NlsSectionPtr = -1073741515;
        goto LABEL_77;
      }
      ProcAddress = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(
                                                                                            v60,
                                                                                            "NlsDllCodePageTranslation");
      if ( !ProcAddress )
      {
        FreeLibrary((HMODULE)Handle);
        NlsSectionPtr = -1073741511;
        goto LABEL_77;
      }
      NlsSectionPtr = 0;
    }
    else
    {
      NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, SectionSize);
      if ( NlsSectionPtr < 0 )
        goto LABEL_77;
      Handle = 0LL;
      ProcAddress = 0LL;
    }
    *(_QWORD *)&DestinationString.Length = SectionPointer;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
    v46 = Heap;
    if ( Heap )
    {
      *(_DWORD *)Heap = v3;
      if ( ProcAddress )
      {
        Heap[1] = ProcAddress;
        Heap[8] = Handle;
      }
      else if ( v3 <= 0x4AF || v3 - 1202 <= 0x2A2D || v3 - 12002 <= 0xBB7D )
      {
        v61 = *(_QWORD *)&DestinationString.Length;
        v62 = **(unsigned __int16 **)&DestinationString.Length;
        v63 = (_WORD *)(*(_QWORD *)&DestinationString.Length + 2 * v62);
        v64 = *v63 + v62;
        Heap[2] = *(_QWORD *)&DestinationString.Length + 2LL;
        Heap[3] = v63 + 1;
        if ( v63[257] )
        {
          v66 = 515LL;
          Heap[4] = v63 + 258;
          v65 = 514LL;
        }
        else
        {
          v65 = 258LL;
          v66 = 259LL;
        }
        v67 = &v63[v65];
        v46[5] = v67;
        if ( *v67 )
          v46[6] = &v63[v66];
        v46[7] = v61 + 2 * (v64 + 1LL);
      }
      else
      {
        Heap[2] = 0LL;
        Heap[1] = 0LL;
      }
      v19 = (__int64)v46;
      v47 = *(_QWORD *)((char *)TblPtrs + v18);
      v48 = v47;
      if ( v47 )
      {
        while ( *(_DWORD *)v48 != v3 )
        {
          v48 = *(_QWORD *)(v48 + 72);
          if ( !v48 )
            goto LABEL_147;
        }
      }
      else
      {
LABEL_147:
        v46[9] = v47;
        *(_QWORD *)((char *)TblPtrs + v18) = v46;
      }
LABEL_53:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      goto LABEL_80;
    }
LABEL_77:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( NlsSectionPtr )
      goto LABEL_78;
LABEL_80:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gMacCodePage )
    {
      gMacCodePage = Value;
      gpMACCPHashN = v19;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    v3 = gMacCodePage;
    goto LABEL_23;
  }
  Handle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  if ( v2 == 51949 )
  {
    v2 = 20949;
    goto LABEL_28;
  }
  if ( v2 != 38598 )
  {
    if ( v2 != 3 )
      goto LABEL_28;
    v20 = NtCurrentTeb()->CurrentLocale;
    v21 = (_QWORD *)CheckSpecialLocales(v20);
    if ( v21 )
    {
LABEL_62:
      v2 = *(unsigned __int16 *)(v21[5] + 110LL);
      goto LABEL_28;
    }
    LocHashNode = *((_QWORD *)P
                  + (((unsigned __int8)v20 ^ (unsigned __int8)((v20 ^ ((unsigned __int64)(unsigned int)v20 >> 7)) >> 7)) & 0x7F));
    if ( LocHashNode )
    {
      while ( *(_DWORD *)LocHashNode != (_DWORD)v20 )
      {
        LocHashNode = *(_QWORD *)(LocHashNode + 88);
        if ( !LocHashNode )
          goto LABEL_151;
      }
    }
    else
    {
LABEL_151:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocHashNode = FindLocaleHashNode(v20);
      if ( !LocHashNode )
        LocHashNode = MakeLocHashNode(v49);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocHashNode )
        goto LABEL_154;
    }
    v21 = *(_QWORD **)(LocHashNode + 104);
    if ( v21 )
      goto LABEL_62;
LABEL_154:
    if ( !IsUnspecifiedLcid(v20) )
      goto LABEL_28;
    v21 = GetCurrentNlsCache(v51, v50)[2];
    if ( !v21 )
      goto LABEL_28;
    goto LABEL_62;
  }
  v2 = 28598;
LABEL_28:
  if ( v2 == gAnsiCodePage )
    return (_QWORD *)gpACPHashN;
  if ( v2 == gOemCodePage )
    return (_QWORD *)gpOEMCPHashN;
  v13 = (char *)TblPtrs;
  if ( !TblPtrs )
  {
    if ( BasepIsSecureProcess )
      return 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v29 = TblPtrs;
    if ( !TblPtrs )
    {
      v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      TblPtrs = v29;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !v29 )
      return 0LL;
    v13 = (char *)TblPtrs;
    if ( !TblPtrs )
      return 0LL;
  }
  v14 = 8LL * (v2 % 0xC5);
  v9 = *(_QWORD **)&v13[v14];
  if ( !v9 )
  {
LABEL_32:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v9 = *(_QWORD **)((char *)TblPtrs + v14);
    if ( v9 )
    {
      while ( *(_DWORD *)v9 != v2 )
      {
        v9 = (_QWORD *)v9[9];
        if ( !v9 )
          goto LABEL_103;
      }
      goto LABEL_34;
    }
LABEL_103:
    if ( v2 - 50000 <= 0x270F )
    {
      SourceString[0] = 0;
      if ( (unsigned int)GetCodePageDLLPathName(v2, SourceString) || !(unsigned int)NlsIsDll(SourceString) )
      {
        v34 = -1073741515;
        goto LABEL_105;
      }
      v52 = SetErrorMode(0x8003u);
      SetErrorMode(v52 | 0x8003);
      SectionPointer = LoadLibraryExW(SourceString, 0LL, 0);
      SetErrorMode(v52);
      if ( !SectionPointer )
      {
        v34 = -1073741515;
        goto LABEL_105;
      }
      NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress((HMODULE)SectionPointer, "NlsDllCodePageTranslation");
      if ( !NlsDllCodePageTranslation )
      {
        FreeLibrary((HMODULE)SectionPointer);
        v34 = -1073741511;
        goto LABEL_105;
      }
      v34 = 0;
    }
    else
    {
      v34 = NtGetNlsSectionPtr(0xBu, v2, 0LL, &Handle, (PULONG)&DestinationString.Length);
      if ( v34 < 0 )
        goto LABEL_105;
      SectionPointer = 0LL;
      NlsDllCodePageTranslation = 0LL;
    }
    v36 = (unsigned __int16 *)Handle;
    v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
    v38 = v37;
    if ( v37 )
    {
      *(_DWORD *)v37 = v2;
      if ( NlsDllCodePageTranslation )
      {
        v37[1] = NlsDllCodePageTranslation;
        v37[8] = SectionPointer;
      }
      else if ( v2 <= 0x4AF || v2 - 1202 <= 0x2A2D || v2 - 12002 <= 0xBB7D )
      {
        v53 = *v36;
        v54 = &v36[v53];
        v55 = *v54 + v53;
        v37[2] = v36 + 1;
        v37[3] = v54 + 1;
        if ( v54[257] )
        {
          v57 = 515LL;
          v37[4] = v54 + 258;
          v56 = 514LL;
        }
        else
        {
          v56 = 258LL;
          v57 = 259LL;
        }
        v58 = &v54[v56];
        v38[5] = v58;
        if ( *v58 )
          v38[6] = &v54[v57];
        v38[7] = &v36[v55 + 1];
      }
      else
      {
        v37[2] = 0LL;
        v37[1] = 0LL;
      }
      v9 = v38;
      v39 = *(_QWORD *)((char *)TblPtrs + v14);
      v40 = v39;
      if ( v39 )
      {
        while ( *(_DWORD *)v40 != v2 )
        {
          v40 = *(_QWORD *)(v40 + 72);
          if ( !v40 )
            goto LABEL_126;
        }
      }
      else
      {
LABEL_126:
        v38[9] = v39;
        *(_QWORD *)((char *)TblPtrs + v14) = v38;
      }
LABEL_34:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return v9;
    }
LABEL_105:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !v34 )
      return v9;
    return 0LL;
  }
  while ( *(_DWORD *)v9 != v2 )
  {
    v9 = (_QWORD *)v9[9];
    if ( !v9 )
      goto LABEL_32;
  }
  return v9;
}
