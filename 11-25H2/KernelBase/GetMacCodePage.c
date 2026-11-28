/*
 * XREFs of GetMacCodePage @ 0x1800A2690
 * Callers:
 *     IsDBCSLeadByteEx @ 0x1800A20A0 (IsDBCSLeadByteEx.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x180017B4C (AllocCodePageHashTable.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     GetCodePageDLLPathName @ 0x180123D6C (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x180125A70 (NlsIsDll.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 GetMacCodePage()
{
  __int64 result; // rax
  WCHAR *v1; // rcx
  __int64 v2; // r8
  WCHAR v3; // ax
  WCHAR *v4; // rax
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rdx
  WCHAR *v8; // rax
  __int64 v9; // rcx
  char *v10; // r9
  WCHAR v11; // r8
  WCHAR *v12; // rcx
  HANDLE v13; // rbx
  NTSTATUS v14; // r8d
  bool v15; // sf
  ULONG v16; // edi
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r14
  HMODULE Library; // r15
  char *v19; // rsi
  __int64 v20; // r12
  __int64 v21; // rsi
  NTSTATUS NlsSectionPtr; // ebx
  LCID *v23; // rax
  UINT v24; // ebx
  unsigned __int16 *v25; // r13
  _QWORD *Heap; // rax
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned __int16 v32; // r8
  unsigned __int16 *v33; // rax
  _WORD *v34; // rcx
  ULONG Value[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString_8; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes_8; // [rsp+60h] [rbp-A8h] BYREF
  _UNICODE_STRING String; // [rsp+90h] [rbp-78h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v42; // [rsp+ACh] [rbp-5Ch]
  unsigned int v43; // [rsp+B0h] [rbp-58h]
  __int64 v44; // [rsp+B4h] [rbp-54h]
  WCHAR SourceString[512]; // [rsp+2C8h] [rbp+1C0h] BYREF
  WCHAR LibFileName[512]; // [rsp+6C8h] [rbp+5C0h] BYREF

  result = (unsigned int)gMacCodePage;
  String = 0LL;
  if ( gMacCodePage )
    return result;
  if ( !hCodePageKey )
  {
    DestinationString = 0LL;
    v1 = SourceString;
    v2 = 512LL;
    memset(&ObjectAttributes_8, 0, 44);
    DestinationString_8 = 0LL;
    do
    {
      if ( v2 == -2147483134 )
        break;
      v3 = *(WCHAR *)((char *)v1
                    + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                    - (char *)SourceString);
      if ( !v3 )
        break;
      *v1++ = v3;
      --v2;
    }
    while ( v2 );
    v4 = v1 - 1;
    if ( v2 )
      v4 = v1;
    *v4 = 0;
    if ( !v2 )
      goto LABEL_23;
    v5 = 512LL;
    v6 = SourceString;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    if ( !v5 )
      goto LABEL_23;
    v7 = v5;
    v8 = &SourceString[512 - v5];
    v9 = 2147483646LL;
    v10 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v8);
    do
    {
      if ( !v9 )
        break;
      v11 = *(WCHAR *)((char *)v8 + (_QWORD)v10);
      if ( !v11 )
        break;
      *v8 = v11;
      --v9;
      ++v8;
      --v7;
    }
    while ( v7 );
    v12 = v8 - 1;
    if ( v7 )
      v12 = v8;
    *v12 = 0;
    if ( !v7 )
      goto LABEL_23;
    RtlInitUnicodeString(&DestinationString_8, SourceString);
    ObjectAttributes_8.Length = 48;
    ObjectAttributes_8.ObjectName = &DestinationString_8;
    ObjectAttributes_8.RootDirectory = 0LL;
    ObjectAttributes_8.Attributes = 64;
    *(_OWORD *)&ObjectAttributes_8.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&DestinationString, 0x20019u, &ObjectAttributes_8) < 0 )
    {
      DestinationString = 0LL;
LABEL_23:
      SetLastError_0(0x3F1u);
      return 10000LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)DestinationString, 0LL) )
      NtClose(DestinationString);
  }
  v13 = hCodePageKey;
  Value[0] = 0;
  DestinationString_8 = 0LL;
  LODWORD(DestinationString) = 0;
  RtlInitUnicodeString(&DestinationString_8, L"MACCP");
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v14 = NtQueryValueKey(
          v13,
          &DestinationString_8,
          KeyValueFullInformation,
          KeyValueInformation,
          0x214u,
          (PULONG)&DestinationString);
  if ( v42 == 1 )
  {
    v15 = v14 < 0;
    if ( v14 >= 0 )
    {
      if ( (v44 & 1) != 0
        || (unsigned int)v44 < 2
        || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)(unsigned int)v44 >> 1) - 2 + v43] )
      {
        goto LABEL_36;
      }
      v15 = v14 < 0;
    }
    if ( !v15 )
      v14 = 0;
    if ( v14 >= 0 )
    {
      RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v43]);
      if ( RtlUnicodeStringToInteger(&String, 0xAu, Value) )
        goto LABEL_40;
    }
  }
LABEL_36:
  v16 = Value[0];
  if ( !Value[0] )
  {
LABEL_40:
    v16 = 10000;
    Value[0] = 10000;
    goto LABEL_41;
  }
  if ( Value[0] == 65001 )
  {
    result = 65001LL;
    gpMACCPHashN = 0LL;
    gMacCodePage = 65001;
    return result;
  }
LABEL_41:
  NlsDllCodePageTranslation = 0LL;
  Library = 0LL;
  ObjectAttributes = 0LL;
  *(_QWORD *)&DestinationString_8.Length = 0LL;
  switch ( v16 )
  {
    case 0xCAEDu:
      v16 = 20949;
      break;
    case 0x96C6u:
      v16 = 28598;
      break;
    case 3u:
      LODWORD(DestinationString) = NtCurrentTeb()->CurrentLocale;
      v23 = NlsValidateLocale((LCID *)&DestinationString, 0);
      if ( v23 )
        v16 = *(unsigned __int16 *)(*((_QWORD *)v23 + 5) + 110LL);
      break;
  }
  if ( v16 == gAnsiCodePage )
  {
    v21 = gpACPHashN;
    goto LABEL_55;
  }
  if ( v16 == gOemCodePage )
  {
    v21 = gpOEMCPHashN;
    goto LABEL_55;
  }
  v19 = (char *)TblPtrs;
  if ( !TblPtrs )
  {
    if ( !AllocCodePageHashTable() )
      goto LABEL_54;
    v19 = (char *)TblPtrs;
    if ( !TblPtrs )
      goto LABEL_54;
  }
  v20 = 8LL * (v16 % 0xC5);
  v21 = *(_QWORD *)&v19[v20];
  if ( v21 )
  {
    while ( *(_DWORD *)v21 != v16 )
    {
      v21 = *(_QWORD *)(v21 + 72);
      if ( !v21 )
        goto LABEL_48;
    }
    goto LABEL_55;
  }
LABEL_48:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  v21 = *(_QWORD *)((char *)TblPtrs + v20);
  if ( v21 )
  {
    while ( *(_DWORD *)v21 != v16 )
    {
      v21 = *(_QWORD *)(v21 + 72);
      if ( !v21 )
        goto LABEL_51;
    }
    goto LABEL_50;
  }
LABEL_51:
  if ( v16 - 50000 > 0x270F )
  {
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v16, 0LL, (PVOID *)&ObjectAttributes, (PULONG)&DestinationString_8.Length);
    if ( NlsSectionPtr < 0 )
      goto LABEL_53;
LABEL_75:
    v25 = ObjectAttributes;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
    v27 = Heap;
    if ( Heap )
    {
      *(_DWORD *)Heap = v16;
      if ( NlsDllCodePageTranslation )
      {
        Heap[1] = NlsDllCodePageTranslation;
        Heap[8] = Library;
      }
      else if ( v16 <= 0x4AF || v16 - 1202 <= 0x2A2D || v16 - 12002 <= 0xBB7D )
      {
        v30 = *v25;
        v31 = v30;
        v32 = v25[v30] + v30;
        Heap[2] = v25 + 1;
        v33 = &v25[v31 + 1];
        v27[3] = v33;
        v34 = v33 + 257;
        if ( v33[256] )
        {
          v27[4] = v34;
          v34 = v33 + 513;
        }
        v27[5] = v34;
        if ( *v34 )
          v27[6] = v34 + 1;
        v27[7] = &v25[v32 + 1];
      }
      else
      {
        Heap[2] = 0LL;
        Heap[1] = 0LL;
      }
      v21 = (__int64)v27;
      v28 = *(_QWORD *)((char *)TblPtrs + v20);
      v29 = v28;
      if ( v28 )
      {
        while ( *(_DWORD *)v29 != v16 )
        {
          v29 = *(_QWORD *)(v29 + 72);
          if ( !v29 )
            goto LABEL_84;
        }
      }
      else
      {
LABEL_84:
        v27[9] = v28;
        *(_QWORD *)((char *)TblPtrs + v20) = v27;
      }
LABEL_50:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  LibFileName[0] = 0;
  if ( (unsigned int)GetCodePageDLLPathName(v16, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
  {
    NlsSectionPtr = -1073741515;
    goto LABEL_53;
  }
  v24 = SetErrorMode(0x8003u);
  SetErrorMode(v24 | 0x8003);
  Library = LoadLibraryExW(LibFileName, 0LL, 0);
  SetErrorMode(v24);
  if ( Library )
  {
    NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(Library, "NlsDllCodePageTranslation");
    if ( NlsDllCodePageTranslation )
    {
      NlsSectionPtr = 0;
    }
    else
    {
      NlsSectionPtr = -1073741511;
      FreeLibrary(Library);
    }
  }
  else
  {
    NlsSectionPtr = -1073741515;
  }
  if ( NlsSectionPtr >= 0 )
    goto LABEL_75;
LABEL_53:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( NlsSectionPtr )
  {
LABEL_54:
    v21 = gpACPHashN;
    Value[0] = gAnsiCodePage;
  }
LABEL_55:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  if ( !gMacCodePage )
  {
    gMacCodePage = Value[0];
    gpMACCPHashN = v21;
  }
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)gMacCodePage;
}
