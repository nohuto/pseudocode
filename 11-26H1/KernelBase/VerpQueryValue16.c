/*
 * XREFs of VerpQueryValue16 @ 0x18010C6DC
 * Callers:
 *     VerpQueryValue @ 0x1800125A0 (VerpQueryValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     VerpCheckBlock16 @ 0x18010C890 (VerpCheckBlock16.c)
 */

__int64 __fastcall VerpQueryValue16(const CHAR *a1, const WCHAR *a2, PWCH *a3, int *a4, int a5)
{
  __int64 v5; // rdi
  const WCHAR *Buffer; // rbx
  int v8; // r13d
  const CHAR *v9; // rsi
  const CHAR *v10; // r14
  int v11; // r15d
  int v12; // r12d
  int v13; // r15d
  int v14; // ebx
  DWORD v15; // ecx
  int v17; // ebx
  NTSTATUS v18; // eax
  CHAR *v19; // r14
  CHAR *v20; // rcx
  USHORT v21; // ax
  __int64 v22; // r8
  const CHAR *lpString1; // [rsp+30h] [rbp-30h]
  _STRING AnsiString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  v5 = -1LL;
  Buffer = a2;
  AnsiString = 0LL;
  DestinationString = 0LL;
  if ( a5 )
  {
    if ( !*a2
      || CompareStringW(0x7Fu, 0, a2, -1, L"\\", -1) == 2
      || (v8 = 1, CompareStringW(0x7Fu, 1u, Buffer, -1, L"\\VarFileInfo\\Translation", -1) == 2) )
    {
      v8 = 0;
    }
    RtlInitUnicodeString(&DestinationString, Buffer);
    v18 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v18 < 0 )
    {
      v15 = v18;
LABEL_21:
      SetLastError_0(v15);
      return 0LL;
    }
    Buffer = (const WCHAR *)AnsiString.Buffer;
  }
  else
  {
    v8 = 0;
  }
  v9 = a1;
  if ( (unsigned __int16)(*(_WORD *)a1 - 6) > 0x7FFAu )
  {
    v14 = 13;
    goto LABEL_18;
  }
LABEL_4:
  while ( *(_BYTE *)Buffer == 92 )
    Buffer = (const WCHAR *)((char *)Buffer + 1);
  v10 = (const CHAR *)VerpCheckBlock16(v9, *(unsigned __int16 *)v9);
  if ( !v10 )
  {
LABEL_17:
    v14 = 1813;
LABEL_18:
    if ( a5 )
      RtlFreeAnsiString(&AnsiString);
    v15 = v14;
    goto LABEL_21;
  }
  if ( *(_BYTE *)Buffer )
  {
    v11 = (int)Buffer;
    lpString1 = (const CHAR *)Buffer;
    do
    {
      if ( *(_BYTE *)Buffer == 92 )
        break;
      if ( NlsMbCodePageTag && IsDBCSLeadByte(*(_BYTE *)Buffer) )
        Buffer = (const WCHAR *)((char *)Buffer + 1);
      if ( !*(_BYTE *)Buffer )
        break;
      Buffer = (const WCHAR *)((char *)Buffer + 1);
    }
    while ( *(_BYTE *)Buffer );
    v12 = (_DWORD)Buffer - v11;
    v13 = (_DWORD)v9 + *(unsigned __int16 *)v9;
    while ( VerpCheckBlock16(v10, (unsigned int)(v13 - (_DWORD)v10)) )
    {
      if ( CompareStringA(0x7Fu, 1u, lpString1, v12, v10 + 4, -1) == 2 )
      {
        v9 = v10;
        goto LABEL_4;
      }
      v10 += (*(unsigned __int16 *)v10 + 3LL) & 0xFFFFFFFCLL;
    }
    goto LABEL_17;
  }
  v17 = *((unsigned __int16 *)v9 + 1);
  do
    ++v5;
  while ( v9[v5 + 4] );
  v19 = (CHAR *)&v9[(((_DWORD)v5 + 4) & 0xFFFFFFFC) + 4];
  *a3 = (PWCH)v19;
  if ( !(_WORD)v17 )
    v19 = (CHAR *)&v9[v5 + 4];
  if ( a5 )
  {
    RtlFreeAnsiString(&AnsiString);
    if ( v8 )
    {
      v20 = v19 - 2;
      v21 = v17;
      if ( (_WORD)v17 )
        v20 = v19;
      else
        v21 = 1;
      v22 = *(unsigned __int16 *)a1;
      AnsiString.MaximumLength = v21;
      AnsiString.Buffer = v20;
      AnsiString.Length = v21 - 1;
      DestinationString.MaximumLength = 2 * (v22 - ((_WORD)v20 - (_WORD)a1));
      DestinationString.Buffer = (PWCH)&a1[2 * (unsigned int)((_DWORD)v20 - (_DWORD)a1) + ((v22 + 3) & 0xFFFFFFFCLL)];
      RtlAnsiStringToUnicodeString(&DestinationString, &AnsiString, 0);
      v17 = (DestinationString.Length >> 1) + 1;
      *a3 = DestinationString.Buffer;
    }
  }
  if ( a4 )
    *a4 = v17;
  SetLastError_0(0);
  return 1LL;
}
