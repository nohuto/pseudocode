/*
 * XREFs of ExpandEnvironmentStringsA @ 0x1800CCA20
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x18003D9C0 (NullTerminateRegExpandSzString.c)
 *     SHExpandEnvironmentStringsA @ 0x1801427C0 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsA(LPCSTR lpSrc, LPSTR lpDst, DWORD nSize)
{
  DWORD v3; // esi
  ULONG v6; // edi
  int inited; // ebx
  __int16 v8; // cx
  NTSTATUS v9; // eax
  DWORD v11; // esi
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Source; // [rsp+30h] [rbp-30h] BYREF
  _STRING v14; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+40h] BYREF

  v3 = 32765;
  Length = 0;
  if ( nSize <= 0x7FFD )
    v3 = nSize;
  DestinationString = 0LL;
  v14 = 0LL;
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
      v8 = v3 - 1;
      if ( !v3 )
        v8 = 0;
      Destination.MaximumLength = 2 * v8;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)(2 * v8));
      if ( Destination.Buffer )
      {
        Length = 0;
        v9 = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
        inited = v9;
        if ( v9 >= 0 )
        {
          v11 = 65533;
          if ( nSize <= 0xFFFD )
            v11 = nSize;
          v6 = RtlxUnicodeStringToAnsiSize(&Destination);
          if ( v6 <= v11 )
          {
            v14.MaximumLength = v11;
            v14.Buffer = lpDst;
            inited = RtlUnicodeStringToAnsiString(&v14, &Destination, 0);
            if ( inited < 0 )
            {
              if ( lpDst )
                *lpDst = 0;
              v6 = 0;
            }
          }
        }
        else if ( v9 == -1073741789 )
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
