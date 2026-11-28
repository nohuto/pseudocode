/*
 * XREFs of BaseDllFormatMessage @ 0x1800B8300
 * Callers:
 *     FormatMessageA @ 0x1800B8020 (FormatMessageA.c)
 *     FormatMessageW @ 0x1800B82B0 (FormatMessageW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     LocalReAlloc @ 0x1800B8910 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D74 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        int a2,
        wchar_t *a3,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        unsigned int a7,
        va_list *Arguments)
{
  WCHAR *v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // r14d
  wchar_t *Text; // rdi
  ULONG v12; // r13d
  BOOLEAN v13; // r15
  WCHAR *v14; // r12
  ULONG v15; // eax
  PVOID ImageBaseAddress; // r10
  NTSTATUS Message; // eax
  NTSTATUS v18; // edi
  WORD Flags; // ax
  int v20; // eax
  int v21; // ecx
  ULONG Length; // r14d
  WCHAR *Buffer; // rax
  NTSTATUS v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  WCHAR *v31; // rax
  NTSTATUS v32; // ecx
  int v33; // eax
  unsigned __int64 v34; // rax
  WCHAR *v35; // r8
  HMODULE Library; // rax
  bool v37; // zf
  ULONG v38; // ecx
  HMODULE v39; // rax
  BOOLEAN v40; // [rsp+58h] [rbp-99h]
  __int64 v41; // [rsp+60h] [rbp-91h]
  ULONG ReturnLength[2]; // [rsp+68h] [rbp-89h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+70h] [rbp-81h] BYREF
  int v44; // [rsp+80h] [rbp-71h]
  int v45; // [rsp+84h] [rbp-6Dh]
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+88h] [rbp-69h] BYREF
  unsigned __int64 v47; // [rsp+90h] [rbp-61h]
  _STRING DestinationString; // [rsp+98h] [rbp-59h] BYREF
  _STRING SourceString; // [rsp+A8h] [rbp-49h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+B8h] [rbp-39h] BYREF
  int v52; // [rsp+140h] [rbp+4Fh] BYREF
  wchar_t *v53; // [rsp+148h] [rbp+57h]
  ULONG v54; // [rsp+150h] [rbp+5Fh]

  v54 = a4;
  v53 = a3;
  v52 = a2;
  v8 = a6;
  LODWORD(v9) = 0;
  v10 = a7;
  v45 = a7;
  v47 = 0LL;
  ReturnLength[0] = 0;
  Text = a3;
  MessageResourceEntry = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  SourceString = 0LL;
  memset(&ParseContext, 0, sizeof(ParseContext));
  if ( a6 )
  {
    if ( (a2 & 0x100) != 0 )
      *(_QWORD *)a6 = 0LL;
    v12 = (unsigned __int8)a2;
    LOBYTE(a6) = 0;
    v44 = a2 & 0x200;
    v40 = v44 != 0;
    v41 = 0LL;
    v13 = (a2 & 0x2000) != 0;
    UnicodeString.Buffer = 0LL;
    v14 = 0LL;
    if ( (unsigned __int8)a2 == 255 )
      v12 = -1;
    if ( (a2 & 0x400) == 0 )
    {
      v15 = Language;
      if ( (a2 & 0x800) == 0 )
      {
        if ( (a2 & 0x1000) != 0 )
          goto LABEL_65;
        v18 = -1073741811;
        goto LABEL_30;
      }
      if ( a3 )
      {
        ImageBaseAddress = a3;
        v41 = (__int64)a3;
      }
      else
      {
        ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
        v15 = Language;
        v41 = (__int64)ImageBaseAddress;
      }
      while ( 1 )
      {
        Message = RtlFindMessage(ImageBaseAddress, 0xBu, v15, a4, &MessageResourceEntry);
        v18 = Message;
        if ( Message >= 0 )
          break;
        if ( Message != -1073741559 && Message != -1073020922 && Message != -1073020927 )
          goto LABEL_30;
        if ( (v52 & 0x1800) == 0x1800 )
        {
          a4 = v54;
          v52 &= ~0x800u;
LABEL_65:
          ImageBaseAddress = (PVOID)BaseDllHandle;
          v41 = BaseDllHandle;
          v37 = (a4 & 0xFFFF0000) == -2147024896;
          v38 = a4;
          v15 = Language;
          a4 = (unsigned __int16)a4;
          if ( !v37 )
            a4 = v38;
          v54 = a4;
        }
        else
        {
          if ( (v52 & 0x1000) == 0 )
            goto LABEL_30;
          if ( v41 == BaseDllHandle )
          {
            Library = (HMODULE)BasepNetMsg;
            if ( !BasepNetMsg )
            {
              Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
              BasepNetMsg = (__int64)Library;
              if ( !Library )
                goto LABEL_30;
            }
            a4 = v54;
            ImageBaseAddress = Library;
            v41 = (__int64)Library;
            v15 = Language;
          }
          else
          {
            if ( !BasepNetMsg )
              goto LABEL_30;
            a4 = v54;
            if ( (v54 & 0x1FFF0000) != 0xD0000 || v41 != BasepNetMsg )
              goto LABEL_30;
            v39 = (HMODULE)BasepMfErrorMsg;
            if ( !BasepMfErrorMsg )
            {
              v39 = LoadLibraryExW(L"mferror.dll", 0LL, 2u);
              BasepMfErrorMsg = (__int64)v39;
              if ( !v39 )
                goto LABEL_30;
              a4 = v54;
            }
            ImageBaseAddress = v39;
            v41 = (__int64)v39;
            v15 = Language;
          }
        }
      }
      Flags = MessageResourceEntry->Flags;
      if ( (Flags & 2) != 0 )
      {
        DestinationString = 0LL;
        RtlInitUTF8String(&DestinationString, (PCSZ)MessageResourceEntry->Text);
        v18 = RtlUTF8StringToUnicodeString(&UnicodeString, &DestinationString, 1u);
        if ( v18 < 0 )
          goto LABEL_27;
        Text = UnicodeString.Buffer;
      }
      else if ( (Flags & 1) != 0 )
      {
        Text = (wchar_t *)MessageResourceEntry->Text;
      }
      else
      {
        RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
        v18 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
        if ( v18 < 0 )
          goto LABEL_27;
        Text = UnicodeString.Buffer;
      }
      LOWORD(a2) = v52;
      v53 = Text;
    }
    if ( (a2 & 0x100) == 0 )
    {
      Length = 2 * v10;
      Buffer = v8;
      goto LABEL_21;
    }
    v20 = wcslen(Text);
    v21 = 4 * v20;
    if ( v44 )
      v21 = v20;
    a7 = v10 + 1;
    if ( v21 + 1 <= v10 + 1 )
      v21 = v45;
    Length = 2 * v21 + 2;
    v47 = (2 * v21 + 131073) & 0xFFFE0000;
    Buffer = (WCHAR *)LocalAlloc(0, Length);
    v14 = Buffer;
    if ( Buffer )
    {
LABEL_21:
      while ( 1 )
      {
        v24 = RtlFormatMessageEx(Text, v12, v40, a1, v13, Arguments, Buffer, Length, ReturnLength, &ParseContext);
        v18 = v24;
        if ( v24 >= 0 )
          break;
        if ( v24 != -2147483643 )
          goto LABEL_27;
        if ( (v52 & 0x100) == 0 )
        {
          if ( a7 )
            v8[a7 - 1] = 0;
          v18 = -1073741789;
          goto LABEL_27;
        }
        v33 = 2 * Length;
        if ( Length >= 2 * Length )
          goto LABEL_92;
        Length = v33 - 2;
        v34 = (unsigned int)(v33 - 2);
        if ( v34 > v47 )
        {
          if ( (_BYTE)a6 )
            goto LABEL_27;
          if ( v34 > v47 )
          {
            LOBYTE(a6) = 1;
            Length = v47;
          }
        }
        Buffer = (WCHAR *)LocalReAlloc(v14, Length, 2u);
        if ( !Buffer )
        {
LABEL_92:
          v18 = -1073741801;
          goto LABEL_27;
        }
        Text = v53;
        v14 = Buffer;
      }
      v25 = ReturnLength[0];
      v9 = ((unsigned __int64)ReturnLength[0] - 2) >> 1;
      if ( (v52 & 0x100) != 0 )
      {
        if ( ReturnLength[0] < 2 * (unsigned __int64)a7 )
        {
          v25 = 2 * a7;
          ReturnLength[0] = 2 * a7;
        }
        if ( Length - v25 >= 0x400 || Length >> 1 > v25 )
        {
          v31 = (WCHAR *)LocalReAlloc(v14, v25, 2u);
          if ( v31 )
          {
            v14 = v31;
            RtlFreeUnicodeString(&UnicodeString);
            goto LABEL_38;
          }
        }
      }
LABEL_27:
      RtlFreeUnicodeString(&UnicodeString);
      if ( v14 )
      {
LABEL_38:
        if ( !(_DWORD)v9 )
        {
          LocalFree(v14);
          goto LABEL_33;
        }
        *(_QWORD *)v8 = v14;
LABEL_32:
        if ( (v52 & 0x1800) != 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v27, v26, v28, v29) )
        {
          if ( (v52 & 0x100) != 0 )
          {
            if ( !*v8 )
              goto LABEL_33;
            v35 = *(WCHAR **)v8;
          }
          else
          {
            v35 = v8;
          }
          BasepNotifyLoadStringResource(v41, v54, v35, &v52);
        }
LABEL_33:
        if ( v18 < 0 )
        {
          v32 = v18;
        }
        else
        {
          if ( (_DWORD)v9 )
            return (unsigned int)v9;
          v32 = -2147483598;
        }
        BaseSetLastNTError(v32);
        return (unsigned int)v9;
      }
LABEL_31:
      if ( !(_DWORD)v9 )
        goto LABEL_33;
      goto LABEL_32;
    }
    v18 = -1073741801;
LABEL_30:
    RtlFreeUnicodeString(&UnicodeString);
    goto LABEL_31;
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
