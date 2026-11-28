/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x1805871D0
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587404 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x180237B1E (WINRT_IMPL_CloseHandle.c)
 *     CreateFileW_0 @ 0x180237B5A (CreateFileW_0.c)
 *     WriteFile_0 @ 0x180238D28 (WriteFile_0.c)
 *     ?WriteICOHeader@@YA_NPEAXI@Z @ 0x180587118 (-WriteICOHeader@@YA_NPEAXI@Z.c)
 */

char __fastcall WriteIconToICOFile(struct ICONRESOURCE *a1, const unsigned __int16 *a2)
{
  char v3; // bl
  HANDLE FileW_0; // rax
  void *v5; // r12
  char v6; // al
  unsigned int i; // esi
  unsigned int v8; // edx
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int16 v12; // r8
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  int v15; // ecx
  int v16; // edx
  _DWORD *v17; // rax
  unsigned int v18; // r14d
  int v19; // r15d
  unsigned __int64 v20; // rsi
  __int64 v21; // rax
  DWORD v22; // r8d
  const void *v23; // rdx
  __int64 v24; // rcx
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-20h] BYREF
  __int128 Buffer; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  FileW_0 = CreateFileW_0(a2, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  v5 = FileW_0;
  if ( FileW_0 != (HANDLE)-1LL )
  {
    if ( WriteICOHeader(FileW_0, *((_DWORD *)a1 + 261)) )
    {
      v6 = 1;
      for ( i = 0; ; ++i )
      {
        v8 = *((_DWORD *)a1 + 261);
        if ( i >= v8 || !v6 )
          break;
        v9 = (unsigned __int64)i << 6;
        Buffer = 0LL;
        v10 = i;
        BYTE3(Buffer) = 0;
        LOBYTE(Buffer) = *((_BYTE *)a1 + v9 + 1048);
        BYTE1(Buffer) = *((_BYTE *)a1 + v9 + 1052);
        v11 = *(_QWORD *)((char *)a1 + v9 + 1080);
        if ( v11 )
        {
          v12 = *(_WORD *)(v11 + 12);
          WORD2(Buffer) = v12;
          v13 = *(_WORD *)(v11 + 14);
        }
        else
        {
          v14 = *((_QWORD *)a1 + 8 * i + 136);
          if ( !v14 )
          {
            v6 = 0;
            break;
          }
          WORD2(Buffer) = 0;
          v12 = 0;
          v13 = *(unsigned __int8 *)(v14 + 8);
        }
        WORD3(Buffer) = v13;
        v15 = v12 * v13;
        if ( v15 < 8 )
          BYTE2(Buffer) = 1 << v15;
        else
          BYTE2(Buffer) = 0;
        v16 = 16 * v8 + 6;
        DWORD2(Buffer) = *(_DWORD *)((char *)a1 + v9 + 1072);
        if ( i )
        {
          v17 = (_DWORD *)((char *)a1 + 1072);
          do
          {
            v16 += *v17;
            v17 += 16;
            --v10;
          }
          while ( v10 );
        }
        HIDWORD(Buffer) = v16;
        NumberOfBytesWritten = 0;
        if ( WriteFile_0(v5, &Buffer, 0x10u, &NumberOfBytesWritten, 0LL) )
        {
          v6 = 1;
          if ( NumberOfBytesWritten == 16 )
            continue;
        }
        v6 = 0;
      }
      v18 = 0;
      if ( v8 )
      {
        do
        {
          if ( !v6 )
            break;
          v19 = 0;
          v20 = (unsigned __int64)v18 << 6;
          v21 = *(_QWORD *)((char *)a1 + v20 + 1080);
          if ( v21 )
          {
            v19 = *(_DWORD *)(v21 + 20);
            *(_DWORD *)(v21 + 20) = 0;
          }
          v22 = *(_DWORD *)((char *)a1 + v20 + 1072);
          v23 = *(const void **)((char *)a1 + v20 + 1064);
          NumberOfBytesWritten = 0;
          if ( WriteFile_0(v5, v23, v22, &NumberOfBytesWritten, 0LL) )
          {
            v6 = 1;
            if ( NumberOfBytesWritten == *(_DWORD *)((char *)a1 + v20 + 1072) )
              continue;
          }
          v6 = 0;
          v24 = *(_QWORD *)((char *)a1 + v20 + 1080);
          if ( v24 )
            *(_DWORD *)(v24 + 20) = v19;
          ++v18;
        }
        while ( v18 < *((_DWORD *)a1 + 261) );
      }
      v3 = v6;
    }
    WINRT_IMPL_CloseHandle(v5);
  }
  return v3;
}
