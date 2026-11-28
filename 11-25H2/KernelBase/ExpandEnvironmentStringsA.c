/*
 * XREFs of ExpandEnvironmentStringsA @ 0x1800CB550
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x18004ED60 (NullTerminateRegExpandSzString.c)
 *     SHExpandEnvironmentStringsA @ 0x180139520 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsA(LPCSTR lpSrc, LPSTR lpDst, DWORD nSize)
{
  DWORD v3; // edi
  ULONG v6; // esi
  int inited; // ebx
  NTSTATUS v8; // eax
  DWORD v10; // edi
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Source; // [rsp+30h] [rbp-30h] BYREF
  _STRING v13; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+30h] BYREF

  v3 = 32765;
  Length = 0;
  if ( nSize <= 0x7FFD )
    v3 = nSize;
  DestinationString = 0LL;
  v13 = 0LL;
  if ( lpDst )
    *lpDst = 0;
  v6 = 0;
  Source = 0LL;
  Destination = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpSrc);
  if ( inited >= 0 )
  {
    inited = RtlAnsiStringToUnicodeString(&Source, &DestinationString, 1u);
    if ( inited >= 0 )
    {
      if ( v3 )
        LOWORD(v3) = v3 - 1;
      Destination.MaximumLength = 2 * v3;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)(2 * v3));
      if ( Destination.Buffer )
      {
        v8 = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
        inited = v8;
        if ( v8 >= 0 )
        {
          v10 = 65533;
          if ( nSize <= 0xFFFD )
            v10 = nSize;
          v6 = RtlxUnicodeStringToAnsiSize(&Destination);
          if ( v6 <= v10 )
          {
            v13.MaximumLength = v10;
            v13.Buffer = lpDst;
            inited = RtlUnicodeStringToAnsiString(&v13, &Destination, 0);
            if ( inited < 0 )
            {
              if ( lpDst )
                *lpDst = 0;
              v6 = 0;
            }
          }
        }
        else if ( v8 == -1073741789 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
          Destination.MaximumLength = Length;
          Destination.Buffer = (PWCH)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       KernelBaseGlobalData,
                                       (unsigned __int16)Length);
          if ( Destination.Buffer )
          {
            inited = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
            if ( inited >= 0 )
              v6 = RtlxUnicodeStringToAnsiSize(&Destination) + 1;
          }
          else
          {
            inited = -1073741801;
          }
        }
      }
      else
      {
        inited = -1073741801;
      }
    }
  }
  RtlFreeUnicodeString(&Source);
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v6;
}
