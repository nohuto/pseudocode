/*
 * XREFs of ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callers:
 *     ?bCreateSection@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 * Callees:
 *     ?CreateSection@FileObj@Gre@@QEAA_NPEAT_LARGE_INTEGER@@_NPEAPEAX@Z
 *     ?ObtainSectionForNetworkedFontFile@NetworkedFontFileTable@@YAJPEAXPEBGPEAT_LARGE_INTEGER@@PEAPEAXPEAPEAUNETWORKED_FONT_FILE_NODE@@@Z
 *     ?QueryDeviceRemoteBit@FileQueryObj@Gre@@QEBA_NPEA_N@Z
 *     ?QueryInSystemFontsDir@FileQueryObj@Gre@@QEBA_NPEA_N@Z
 *     ?Reset@FileObj@Gre@@QEAAXPEAX@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall bCreateSectionFromHandle(void *a1, const WCHAR *a2, _OWORD *a3, signed int a4, int a5)
{
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  unsigned int v13; // edi
  bool v14; // al
  PVOID Pointer; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  struct NETWORKED_FONT_FILE_NODE *v18; // rdx
  char v20; // al
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  bool v25; // [rsp+30h] [rbp-91h] BYREF
  union _LARGE_INTEGER Information; // [rsp+38h] [rbp-89h] BYREF
  void *v27; // [rsp+40h] [rbp-81h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-79h] BYREF
  void *v29; // [rsp+58h] [rbp-69h] BYREF
  __int128 v30; // [rsp+60h] [rbp-61h] BYREF
  __int128 v31; // [rsp+70h] [rbp-51h]
  __int128 v32; // [rsp+80h] [rbp-41h]
  __int128 v33; // [rsp+90h] [rbp-31h]
  __int128 v34; // [rsp+A0h] [rbp-21h]
  _IO_STATUS_BLOCK FileInformation; // [rsp+B0h] [rbp-11h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-1h]
  __int64 v37; // [rsp+D0h] [rbp+Fh]

  Information.QuadPart = 0LL;
  memset_0(&v30, 0, 0x50uLL);
  v9 = v31;
  *a3 = v30;
  v10 = v32;
  a3[1] = v9;
  v11 = v33;
  a3[2] = v10;
  v12 = v34;
  a3[3] = v11;
  a3[4] = v12;
  v27 = a1;
  if ( !a1 )
  {
    goto LABEL_26;
  }
  *(_QWORD *)&v33 = a1;
  v29 = a1;
  BYTE12(v32) = a5 == 2;
  if ( a4 > 0 )
  {
    Information.LowPart = a4;
  }
  else
  {
    *(_QWORD *)&v36 = 0LL;
    FileInformation = 0LL;
    IoStatusBlock = 0LL;
    if ( ZwQueryInformationFile(a1, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation) < 0
      || (Information = (union _LARGE_INTEGER)FileInformation.Information, HIDWORD(FileInformation.Information)) )
    {
      ZwClose(a1);
      return 0LL;
    }
  }
  v37 = 0LL;
  FileInformation = 0LL;
  v36 = 0LL;
  IoStatusBlock = 0LL;
  if ( ZwQueryInformationFile(a1, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation) < 0 )
  {
    goto LABEL_26;
  }
  v13 = DWORD2(v32) | 1;
  *(_QWORD *)&v30 = v36;
  DWORD2(v32) |= 1u;
  if ( a4 )
  {
    IoStatusBlock.Pointer = (PVOID)Information.QuadPart;
    FileInformation = 0LL;
    if ( ZwSetInformationFile(a1, &FileInformation, &IoStatusBlock, 8u, FileEndOfFileInformation) < 0 )
    {
      goto LABEL_26;
    }
  }
  DWORD2(v31) = Information.LowPart;
  v14 = 0;
  if ( a5 != 2 )
  {
    v25 = 0;
    if ( !Gre::FileQueryObj::QueryDeviceRemoteBit(&v29, &v25) )
    {
      goto LABEL_26;
    }
    v14 = v25;
  }
  FileInformation.Pointer = 0LL;
  Pointer = 0LL;
  IoStatusBlock.Pointer = 0LL;
  if ( v14 )
  {
    if ( (int)NetworkedFontFileTable::ObtainSectionForNetworkedFontFile(
                (NetworkedFontFileTable *)a1,
                a2,
                (const unsigned __int16 *)&Information,
                (union _LARGE_INTEGER *)&FileInformation,
                (void **)&IoStatusBlock) >= 0 )
    {
      Pointer = IoStatusBlock.Pointer;
      goto LABEL_17;
    }
LABEL_26:
    Gre::FileObj::Reset(&v27, 0LL);
    return 0LL;
  }
  if ( !Gre::FileObj::CreateSection((Gre::FileObj *)&v27, &Information, a4 != 0, (void **)&FileInformation) )
  {
    goto LABEL_26;
  }
LABEL_17:
  if ( Pointer )
  {
    *((_QWORD *)&v33 + 1) = Pointer;
    v13 = v13 & 0xFFFFFFFB | (a4 != 0 ? 4 : 0) | 2;
    DWORD2(v32) = v13;
  }
  *(_QWORD *)&v32 = FileInformation.Pointer;
  if ( (v13 & 2) != 0 )
  {
    if ( (v13 & 4) == 0 )
    {
      Gre::FileObj::Reset(&v27, 0LL);
      *(_QWORD *)&v33 = 0LL;
      a1 = v27;
    }
  }
  else
  {
    a1 = 0LL;
    v27 = 0LL;
    v25 = 0;
    if ( Gre::FileQueryObj::QueryInSystemFontsDir(&v29, &v25, v16, v17) )
    {
      v20 = BYTE13(v32);
      if ( v25 )
      {
        v20 = 1;
      }
      BYTE13(v32) = v20;
    }
  }
  if ( a5 && !BYTE13(v32) && ScrutinizeFontLoad(0, a2) < 0 )
  {
    vUnreferenceFileviewSection((struct FILEVIEW *)&v30, v18);
    goto LABEL_26;
  }
  v21 = v31;
  *a3 = v30;
  v22 = v32;
  a3[1] = v21;
  v23 = v33;
  a3[2] = v22;
  v24 = v34;
  a3[3] = v23;
  a3[4] = v24;
  if ( a1 )
  {
    ZwClose(a1);
  }
  return 1LL;
}
