/*
 * XREFs of BaseDllFormatMessage @ 0x1800B86A0
 * Callers:
 *     FormatMessageA @ 0x1800B83C0 (FormatMessageA.c)
 *     FormatMessageW @ 0x1800B8650 (FormatMessageW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     LocalReAlloc @ 0x1800B8CA0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        int a2,
        void *a3,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        int a7,
        va_list *Arguments)
{
  WCHAR *v8; // rsi
  unsigned __int64 v9; // rcx
  void *ImageBaseAddress; // r13
  ULONG v11; // r15d
  int v12; // r14d
  unsigned __int64 v13; // rbx
  WCHAR *v14; // r12
  ULONG v15; // ecx
  NTSTATUS Message; // eax
  NTSTATUS v17; // edi
  WORD Flags; // ax
  int v19; // eax
  int v20; // ecx
  int v21; // edx
  int v22; // edi
  ULONG Length; // r14d
  WCHAR *Buffer; // rax
  NTSTATUS v25; // eax
  ULONG v26; // ecx
  WCHAR *v28; // rax
  NTSTATUS v29; // ecx
  int v30; // eax
  WCHAR *v31; // r8
  HMODULE Library; // rax
  ULONG v33; // eax
  HMODULE v34; // rax
  BOOLEAN v35; // [rsp+58h] [rbp-79h]
  BOOLEAN v36; // [rsp+59h] [rbp-78h]
  unsigned int v37; // [rsp+5Ch] [rbp-75h]
  ULONG ReturnLength; // [rsp+60h] [rbp-71h] BYREF
  __int64 v39; // [rsp+68h] [rbp-69h]
  _UNICODE_STRING UnicodeString; // [rsp+70h] [rbp-61h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+80h] [rbp-51h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-49h]
  _STRING DestinationString; // [rsp+90h] [rbp-41h] BYREF
  _STRING SourceString; // [rsp+A0h] [rbp-31h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+B0h] [rbp-21h] BYREF
  int v47; // [rsp+120h] [rbp+4Fh] BYREF
  ULONG v48; // [rsp+130h] [rbp+5Fh]

  v48 = a4;
  v47 = a2;
  v8 = a6;
  v9 = 0LL;
  ReturnLength = 0;
  MessageResourceEntry = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  ImageBaseAddress = a3;
  SourceString = 0LL;
  memset(&ParseContext, 0, sizeof(ParseContext));
  if ( a6 )
  {
    if ( (a2 & 0x100) != 0 )
      *(_QWORD *)a6 = 0LL;
    v11 = (unsigned __int8)a2;
    v12 = a2 & 0x200;
    v39 = 0LL;
    UnicodeString.Buffer = 0LL;
    v36 = v12 != 0;
    LODWORD(v13) = 0;
    v14 = 0LL;
    v35 = (a2 & 0x2000) != 0;
    if ( (unsigned __int8)a2 == 255 )
      v11 = -1;
    if ( (a2 & 0x400) == 0 )
    {
      v15 = Language;
      if ( (a2 & 0x800) == 0 )
      {
        if ( (a2 & 0x1000) != 0 )
          goto LABEL_64;
        v17 = -1073741811;
        goto LABEL_32;
      }
      if ( a3 )
      {
        v39 = (__int64)a3;
      }
      else
      {
        ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
        v39 = (__int64)ImageBaseAddress;
      }
      while ( 1 )
      {
        Message = RtlFindMessage(ImageBaseAddress, 0xBu, v15, a4, &MessageResourceEntry);
        v17 = Message;
        if ( Message >= 0 )
          break;
        if ( Message != -1073741559 && Message != -1073020922 && Message != -1073020927 )
          goto LABEL_29;
        if ( (v47 & 0x1800) == 0x1800 )
        {
          a4 = v48;
          v47 &= ~0x800u;
LABEL_64:
          ImageBaseAddress = (void *)BaseDllHandle;
          v33 = (unsigned __int16)a4;
          v39 = BaseDllHandle;
          v15 = Language;
          if ( (a4 & 0xFFFF0000) != 0x80070000 )
            v33 = a4;
          a4 = v33;
          v48 = v33;
        }
        else
        {
          if ( (v47 & 0x1000) == 0 )
            goto LABEL_29;
          if ( ImageBaseAddress == (void *)BaseDllHandle )
          {
            Library = (HMODULE)BasepNetMsg;
            if ( !BasepNetMsg )
            {
              Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
              BasepNetMsg = (__int64)Library;
              if ( !Library )
                goto LABEL_29;
            }
            a4 = v48;
            ImageBaseAddress = Library;
            v15 = Language;
            v39 = (__int64)Library;
          }
          else
          {
            if ( !BasepNetMsg )
              goto LABEL_29;
            a4 = v48;
            if ( (v48 & 0x1FFF0000) != 0xD0000 || ImageBaseAddress != (void *)BasepNetMsg )
              goto LABEL_29;
            v34 = (HMODULE)BasepMfErrorMsg;
            if ( !BasepMfErrorMsg )
            {
              v34 = LoadLibraryExW(L"mferror.dll", 0LL, 2u);
              BasepMfErrorMsg = (__int64)v34;
              if ( !v34 )
                goto LABEL_29;
              a4 = v48;
            }
            v15 = Language;
            ImageBaseAddress = v34;
            v39 = (__int64)v34;
          }
        }
      }
      Flags = MessageResourceEntry->Flags;
      if ( (Flags & 2) != 0 )
      {
        DestinationString = 0LL;
        RtlInitUTF8String(&DestinationString, (PCSZ)MessageResourceEntry->Text);
        v17 = RtlUTF8StringToUnicodeString(&UnicodeString, &DestinationString, 1u);
        if ( v17 < 0 )
          goto LABEL_29;
        ImageBaseAddress = UnicodeString.Buffer;
      }
      else if ( (Flags & 1) != 0 )
      {
        ImageBaseAddress = MessageResourceEntry->Text;
      }
      else
      {
        RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
        v17 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
        if ( v17 < 0 )
          goto LABEL_29;
        ImageBaseAddress = UnicodeString.Buffer;
      }
      LOWORD(a2) = v47;
      v9 = 0LL;
    }
    if ( (a2 & 0x100) == 0 )
    {
      v37 = a7;
      Length = 2 * a7;
      Buffer = v8;
LABEL_22:
      v42 = v9;
      LOBYTE(a6) = 0;
      while ( 1 )
      {
        v25 = RtlFormatMessageEx(
                (PWSTR)ImageBaseAddress,
                v11,
                v36,
                a1,
                v35,
                Arguments,
                Buffer,
                Length,
                &ReturnLength,
                &ParseContext);
        v17 = v25;
        if ( v25 >= 0 )
          break;
        if ( v25 != -2147483643 )
          goto LABEL_29;
        if ( (v47 & 0x100) == 0 )
        {
          if ( v37 )
            v8[v37 - 1] = 0;
          v17 = -1073741789;
          goto LABEL_29;
        }
        v30 = 2 * Length;
        if ( Length >= 2 * Length )
          goto LABEL_93;
        Length = v30 - 2;
        if ( (unsigned int)(v30 - 2) > v42 )
        {
          if ( (_BYTE)a6 )
            goto LABEL_29;
          LOBYTE(a6) = 1;
          Length = v42;
        }
        Buffer = (WCHAR *)LocalReAlloc(v14, Length, 2u);
        if ( !Buffer )
        {
LABEL_93:
          v17 = -1073741801;
          goto LABEL_29;
        }
        v14 = Buffer;
      }
      v26 = ReturnLength;
      v13 = ((unsigned __int64)ReturnLength - 2) >> 1;
      if ( (v47 & 0x100) != 0 )
      {
        if ( ReturnLength < 2 * (unsigned __int64)v37 )
        {
          v26 = 2 * v37;
          ReturnLength = 2 * v37;
        }
        if ( Length - v26 >= 0x400 || Length >> 1 > v26 )
        {
          v28 = (WCHAR *)LocalReAlloc(v14, v26, 2u);
          if ( v28 )
          {
            v14 = v28;
            RtlFreeUnicodeString(&UnicodeString);
            goto LABEL_40;
          }
        }
      }
LABEL_29:
      RtlFreeUnicodeString(&UnicodeString);
      if ( v14 )
      {
LABEL_40:
        if ( !(_DWORD)v13 )
        {
          LocalFree(v14);
          goto LABEL_35;
        }
        *(_QWORD *)v8 = v14;
LABEL_34:
        if ( (v47 & 0x1800) != 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
        {
          if ( (v47 & 0x100) != 0 )
          {
            if ( !*v8 )
              goto LABEL_35;
            v31 = *(WCHAR **)v8;
          }
          else
          {
            v31 = v8;
          }
          BasepNotifyLoadStringResource(v39, v48, v31, &v47);
        }
LABEL_35:
        if ( v17 < 0 )
        {
          v29 = v17;
        }
        else
        {
          if ( (_DWORD)v13 )
            return (unsigned int)v13;
          v29 = -2147483598;
        }
        BaseSetLastNTError(v29);
        return (unsigned int)v13;
      }
LABEL_33:
      if ( !(_DWORD)v13 )
        goto LABEL_35;
      goto LABEL_34;
    }
    v19 = wcslen((const wchar_t *)ImageBaseAddress);
    v20 = a7;
    v21 = 4 * v19;
    if ( v12 )
      v21 = v19;
    v37 = a7 + 1;
    if ( v21 + 1 > (unsigned int)(a7 + 1) )
      v20 = v21;
    v22 = 2 * v20;
    Length = 2 * v20 + 2;
    Buffer = (WCHAR *)LocalAlloc(0, Length);
    v14 = Buffer;
    if ( Buffer )
    {
      v9 = (v22 + 131073) & 0xFFFE0000;
      goto LABEL_22;
    }
    v17 = -1073741801;
LABEL_32:
    RtlFreeUnicodeString(&UnicodeString);
    goto LABEL_33;
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
