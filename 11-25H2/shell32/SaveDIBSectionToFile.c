/*
 * XREFs of SaveDIBSectionToFile @ 0x18054E6D0
 * Callers:
 *     SHConvertImageToUserTile @ 0x18054E9AC (SHConvertImageToUserTile.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall SaveDIBSectionToFile(HGDIOBJ h, __int64 a2, const WCHAR *a3)
{
  HANDLE FileW; // rdi
  int v6; // ecx
  unsigned int v7; // ebx
  HDC CompatibleDC; // rax
  HDC v9; // rsi
  HGDIOBJ v10; // r15
  UINT DIBColorTable; // eax
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pv[12]; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h]
  LPCVOID lpBuffer; // [rsp+68h] [rbp-98h]
  _BYTE v17[8]; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h]
  unsigned __int16 v19; // [rsp+7Eh] [rbp-82h]
  int v20; // [rsp+80h] [rbp-80h]
  DWORD nNumberOfBytesToWrite; // [rsp+84h] [rbp-7Ch]
  int v22; // [rsp+90h] [rbp-70h]
  _BYTE v23[40]; // [rsp+98h] [rbp-68h] BYREF
  __int16 Buffer; // [rsp+C0h] [rbp-40h] BYREF
  DWORD v25; // [rsp+C2h] [rbp-3Eh]
  LONG lDistanceToMove[2]; // [rsp+C6h] [rbp-3Ah]
  RGBQUAD prgbq; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(pv, 0, 0x68uLL);
  if ( !GetObjectW(h, 104, pv) )
    return 0LL;
  if ( !nNumberOfBytesToWrite )
    nNumberOfBytesToWrite = v18 * v15;
  if ( v19 <= 8u && !v22 )
    v22 = 1 << v19;
  FileW = CreateFileW(a3, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  Buffer = 19778;
  v6 = 4 * v22 + 54;
  if ( v20 == 3 )
    v6 = 4 * v22 + 66;
  NumberOfBytesWritten = 0;
  lDistanceToMove[1] = (v6 + 15) & 0xFFFFFFF0;
  v25 = nNumberOfBytesToWrite + lDistanceToMove[1];
  v7 = WriteFile(FileW, &Buffer, 0xEu, &NumberOfBytesWritten, 0LL);
  if ( v7 )
  {
    v7 = WriteFile(FileW, v17, 0x28u, &NumberOfBytesWritten, 0LL);
    if ( v7 )
    {
      if ( v20 != 3 || (v7 = WriteFile(FileW, v23, 0xCu, &NumberOfBytesWritten, 0LL)) != 0 )
      {
        if ( !v22 )
          goto LABEL_19;
        v7 = 0;
        CompatibleDC = CreateCompatibleDC(0LL);
        v9 = CompatibleDC;
        if ( CompatibleDC )
        {
          v10 = SelectObject(CompatibleDC, h);
          DIBColorTable = GetDIBColorTable(v9, 0, 0x100u, &prgbq);
          if ( DIBColorTable == v22 )
            v7 = WriteFile(FileW, &prgbq, 4 * v22, &NumberOfBytesWritten, 0LL);
          SelectObject(v9, v10);
          DeleteDC(v9);
          if ( v7 )
          {
LABEL_19:
            SetFilePointer(FileW, lDistanceToMove[1], 0LL, 0);
            v7 = WriteFile(FileW, lpBuffer, nNumberOfBytesToWrite, &NumberOfBytesWritten, 0LL);
            SetEndOfFile(FileW);
          }
        }
      }
    }
  }
  CloseHandle(FileW);
  if ( !v7 )
    DeleteFileW(a3);
  return v7;
}
