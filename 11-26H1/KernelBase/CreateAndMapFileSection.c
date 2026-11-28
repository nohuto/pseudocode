/*
 * XREFs of CreateAndMapFileSection @ 0x1800A4A34
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     NlsCreateDataFile @ 0x1800A4BB8 (NlsCreateDataFile.c)
 *     GetFileSizeEx @ 0x1800A4C60 (GetFileSizeEx.c)
 */

PVOID __fastcall CreateAndMapFileSection(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PLARGE_INTEGER lpFileSize)
{
  NTSTATUS v5; // ebx
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+50h] [rbp-1h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp+7h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp+Fh] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+1Fh] BYREF

  Handle = 0LL;
  SectionHandle = 0LL;
  BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( (int)NlsCreateDataFile(&Handle, a1) >= 0 )
  {
    if ( !lpFileSize || GetFileSizeEx(Handle, lpFileSize) )
    {
      ObjectAttributes.Length = 48;
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v5 = NtCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, Handle);
      NtClose(Handle);
      if ( v5 < 0 )
        return BaseAddress;
      ViewSize = 0LL;
      v7 = NtMapViewOfSection(
             SectionHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &BaseAddress,
             0LL,
             0LL,
             0LL,
             &ViewSize,
             ViewShare,
             0,
             2u);
      NtClose(SectionHandle);
      if ( v7 >= 0 )
        return BaseAddress;
    }
    else
    {
      NtClose(Handle);
    }
  }
  return 0LL;
}
