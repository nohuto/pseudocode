/*
 * XREFs of VerpQueryValue16 @ 0x180109AFC
 * Callers:
 *     VerpQueryValue @ 0x18003BA40 (VerpQueryValue.c)
 * Callees:
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 *     VerpCheckBlock16 @ 0x180109CB4 (VerpCheckBlock16.c)
 */

__int64 __fastcall VerpQueryValue16(const CHAR *a1, const WCHAR *a2, PWCH *a3, int *a4, int a5)
{
  __int64 v5; // rsi
  const WCHAR *Buffer; // rbx
  BOOL v8; // r13d
  const CHAR *v9; // rdi
  const CHAR *v10; // r14
  BYTE v11; // cl
  int v12; // r15d
  const CHAR *v13; // r11
  int v14; // ebx
  DWORD v15; // ecx
  int v17; // ebx
  NTSTATUS v18; // eax
  CHAR *v19; // r14
  CHAR *v20; // r8
  USHORT v21; // ax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // [rsp+30h] [rbp-30h]
  _STRING AnsiString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  v5 = -1LL;
  Buffer = a2;
  v8 = 0;
  AnsiString = 0LL;
  DestinationString = 0LL;
  if ( a5 )
  {
    if ( *a2 && CompareStringW(0x7Fu, 0, a2, -1, L"\\", -1) != 2 )
      v8 = CompareStringW(0x7Fu, 1u, Buffer, -1, L"\\VarFileInfo\\Translation", -1) != 2;
    RtlInitUnicodeString(&DestinationString, Buffer);
    v18 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v18 < 0 )
    {
      v15 = v18;
LABEL_20:
      SetLastError_0(v15);
      return 0LL;
    }
    Buffer = (const WCHAR *)AnsiString.Buffer;
  }
  v9 = a1;
  if ( (unsigned __int16)(*(_WORD *)a1 - 6) > 0x7FFAu )
  {
    v14 = 13;
    goto LABEL_17;
  }
LABEL_3:
  while ( *(_BYTE *)Buffer == 92 )
    Buffer = (const WCHAR *)((char *)Buffer + 1);
  v10 = (const CHAR *)VerpCheckBlock16(v9, *(unsigned __int16 *)v9);
  if ( !v10 )
  {
LABEL_16:
    v14 = 1813;
LABEL_17:
    if ( a5 )
      RtlFreeAnsiString(&AnsiString);
    v15 = v14;
    goto LABEL_20;
  }
  v11 = *(_BYTE *)Buffer;
  if ( *(_BYTE *)Buffer )
  {
    v24 = (int)Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      if ( NlsMbCodePageTag && IsDBCSLeadByte(v11) )
        Buffer = (const WCHAR *)((char *)Buffer + 1);
      if ( !*(_BYTE *)Buffer )
        break;
      Buffer = (const WCHAR *)((char *)Buffer + 1);
      v11 = *(_BYTE *)Buffer;
    }
    while ( *(_BYTE *)Buffer );
    v12 = (_DWORD)v9 + *(unsigned __int16 *)v9;
    while ( VerpCheckBlock16(v10, (unsigned int)(v12 - (_DWORD)v10)) )
    {
      if ( CompareStringA(0x7Fu, 1u, v13, (_DWORD)Buffer - v24, v10 + 4, -1) == 2 )
      {
        v9 = v10;
        goto LABEL_3;
      }
      v10 += (*(unsigned __int16 *)v10 + 3LL) & 0xFFFFFFFCLL;
    }
    goto LABEL_16;
  }
  v17 = *((unsigned __int16 *)v9 + 1);
  do
    ++v5;
  while ( v9[v5 + 4] );
  v19 = (CHAR *)&v9[(((_DWORD)v5 + 4) & 0xFFFFFFFC) + 4];
  *a3 = (PWCH)v19;
  if ( !v17 )
    v19 = (CHAR *)&v9[v5 + 4];
  if ( a5 )
  {
    RtlFreeAnsiString(&AnsiString);
    if ( v8 )
    {
      v20 = v19 - 2;
      v21 = v17;
      if ( v17 )
        v20 = v19;
      else
        v21 = 1;
      v22 = *(unsigned __int16 *)a1;
      AnsiString.MaximumLength = v21;
      AnsiString.Length = v21 - 1;
      AnsiString.Buffer = v20;
      v23 = (unsigned int)((_DWORD)v20 - (_DWORD)a1);
      DestinationString.MaximumLength = 2 * (v22 - v23);
      DestinationString.Buffer = (PWCH)&a1[2 * v23 + ((v22 + 3) & 0xFFFFFFFCLL)];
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
