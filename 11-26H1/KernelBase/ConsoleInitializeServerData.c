/*
 * XREFs of ConsoleInitializeServerData @ 0x1800641E4
 * Callers:
 *     ConsoleCreateConnectionObject @ 0x180063F80 (ConsoleCreateConnectionObject.c)
 * Callees:
 *     ConsoleCopyStringToBuffer @ 0x180064468 (ConsoleCopyStringToBuffer.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ConsoleInitializeServerData(__int64 a1)
{
  struct _PEB *v2; // r15
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  ULONG ProcessGroupId; // eax
  const wchar_t *Buffer; // rcx
  unsigned __int16 Length; // di
  WCHAR *v8; // rax
  const wchar_t *v9; // rcx
  WCHAR *v10; // rax
  WCHAR *v11; // rax
  WCHAR *v12; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING Src; // [rsp+30h] [rbp-18h] BYREF
  ULONG Value; // [rsp+80h] [rbp+38h] BYREF

  Src = 0LL;
  v2 = NtCurrentPeb();
  ProcessParameters = v2->ProcessParameters;
  *(_BYTE *)(a1 + 32) = ConsoleIsConsoleApplication;
  *(_DWORD *)(a1 + 8) = ProcessParameters->WindowFlags;
  ProcessGroupId = ProcessParameters->ProcessGroupId;
  *(_DWORD *)(a1 + 28) = ProcessGroupId;
  if ( !ProcessGroupId )
    *(_DWORD *)(a1 + 28) = NtCurrentTeb()->ClientId.UniqueProcess;
  *(_BYTE *)(a1 + 33) = dword_1803AFA38 != 2;
  Buffer = ProcessParameters->ShellInfo.Buffer;
  if ( Buffer )
  {
    Value = 0;
    *(_QWORD *)&String.Length = 0LL;
    v8 = wcsstr(Buffer, L"dde.");
    String.Buffer = v8;
    if ( v8 )
    {
      v11 = v8 + 4;
      String.Buffer = v11;
      while ( *v11 >= 0x30u && *v11 <= 0x39u )
        ++v11;
      String.Length = (_WORD)v11 - LOWORD(String.Buffer);
      String.MaximumLength = (_WORD)v11 - LOWORD(String.Buffer);
      RtlUnicodeStringToInteger(&String, 0, &Value);
      LODWORD(v8) = Value;
    }
    *(_DWORD *)a1 = (_DWORD)v8;
    if ( (ProcessParameters->WindowFlags & 0x200) != 0 )
    {
      LODWORD(v10) = ProcessParameters->StandardInput;
    }
    else
    {
      v9 = ProcessParameters->ShellInfo.Buffer;
      Value = 0;
      String = 0LL;
      v10 = wcsstr(v9, L"hotkey.");
      String.Buffer = v10;
      if ( v10 )
      {
        v12 = v10 + 7;
        String.Buffer = v12;
        while ( *v12 >= 0x30u && *v12 <= 0x39u )
          ++v12;
        String.Length = (_WORD)v12 - LOWORD(String.Buffer);
        String.MaximumLength = (_WORD)v12 - LOWORD(String.Buffer);
        RtlUnicodeStringToInteger(&String, 0, &Value);
        LODWORD(v10) = Value;
      }
    }
    *(_DWORD *)(a1 + 4) = (_DWORD)v10;
  }
  if ( (ProcessParameters->WindowFlags & 0x10) != 0 )
    *(_WORD *)(a1 + 12) = ProcessParameters->FillAttribute;
  if ( dword_1803AFA3C )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_WORD *)(a1 + 14) = word_1803AFA40;
  }
  if ( (ProcessParameters->WindowFlags & 8) != 0 )
  {
    *(_WORD *)(a1 + 16) = ProcessParameters->CountCharsX;
    *(_WORD *)(a1 + 18) = ProcessParameters->CountCharsY;
  }
  if ( (ProcessParameters->WindowFlags & 2) != 0 )
  {
    *(_WORD *)(a1 + 20) = ProcessParameters->CountX;
    *(_WORD *)(a1 + 22) = ProcessParameters->CountY;
  }
  if ( (ProcessParameters->WindowFlags & 4) != 0 )
  {
    *(_WORD *)(a1 + 24) = ProcessParameters->StartingX;
    *(_WORD *)(a1 + 26) = ProcessParameters->StartingY;
  }
  if ( ProcessParameters->WindowTitle.Buffer )
    Src = ProcessParameters->WindowTitle;
  else
    RtlInitUnicodeString(&Src, L"Command Prompt");
  Length = 520;
  if ( Src.Length < 0x208u )
    Length = Src.Length;
  memcpy_0((void *)(a1 + 36), Src.Buffer, Length);
  *(_WORD *)(a1 + 2 * ((unsigned __int64)Length >> 1) + 36) = 0;
  *(_WORD *)(a1 + 34) = Length;
  ConsoleCopyStringToBuffer(a1 + 558, a1 + 560, 256LL, &v2->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  return ConsoleCopyStringToBuffer(a1 + 816, a1 + 818, 522LL, &ProcessParameters->CurrentDirectory);
}
