/*
 * XREFs of GetSystemWow64Directory2A @ 0x18008B380
 * Callers:
 *     GetSystemWow64DirectoryA @ 0x18008C160 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     GetSystemWow64Directory2W @ 0x18008B920 (GetSystemWow64Directory2W.c)
 */

UINT __cdecl GetSystemWow64Directory2A(LPSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  UINT result; // eax
  __int16 v7; // si
  UINT v8; // edi
  WCHAR *Heap; // rax
  WCHAR *v10; // r14
  USHORT SystemWow64Directory2W; // ax
  USHORT v12; // ax
  NTSTATUS v13; // eax
  UINT Length; // ebx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  SourceString = 0LL;
  LOWORD(result) = GetSystemWow64Directory2W(0LL, 0, ImageFileMachineType);
  v7 = result;
  v8 = (unsigned __int16)result;
  if ( !(_WORD)result || (unsigned __int16)result > uSize )
    return (unsigned __int16)result;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * (unsigned __int16)result);
  v10 = Heap;
  if ( Heap )
  {
    *(&SourceString.MaximumLength + 2) = 0;
    *(_DWORD *)&SourceString.MaximumLength = (unsigned __int16)(2 * v7);
    SourceString.Buffer = Heap;
    SystemWow64Directory2W = GetSystemWow64Directory2W(Heap, v8, ImageFileMachineType);
    SourceString.Length = SystemWow64Directory2W;
    if ( SystemWow64Directory2W <= (unsigned __int16)(SourceString.MaximumLength >> 1) && SystemWow64Directory2W )
    {
      SourceString.Length = 2 * SystemWow64Directory2W;
      v12 = -1;
      if ( uSize <= 0xFFFF )
        v12 = uSize;
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.MaximumLength = v12;
      DestinationString.Buffer = lpBuffer;
      v13 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
      if ( v13 >= 0 )
      {
        Length = DestinationString.Length;
        DestinationString.Buffer[DestinationString.Length] = 0;
      }
      else
      {
        RtlSetLastWin32Error(v13);
        Length = 0;
      }
    }
    else
    {
      Length = SystemWow64Directory2W;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
    return Length;
  }
  else
  {
    RtlSetLastWin32Error(0xEu);
    return 0;
  }
}
