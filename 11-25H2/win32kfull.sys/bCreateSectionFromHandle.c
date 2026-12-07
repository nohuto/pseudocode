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
  struct NETWORKED_FONT_FILE_NODE *v16; // rdx
  char v18; // al
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  bool v23; // [rsp+30h] [rbp-91h] BYREF
  union _LARGE_INTEGER Information; // [rsp+38h] [rbp-89h] BYREF
  void *v25; // [rsp+40h] [rbp-81h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-79h] BYREF
  void *v27; // [rsp+58h] [rbp-69h] BYREF
  __int128 v28; // [rsp+60h] [rbp-61h] BYREF
  __int128 v29; // [rsp+70h] [rbp-51h]
  __int128 v30; // [rsp+80h] [rbp-41h]
  __int128 v31; // [rsp+90h] [rbp-31h]
  __int128 v32; // [rsp+A0h] [rbp-21h]
  _IO_STATUS_BLOCK FileInformation; // [rsp+B0h] [rbp-11h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-1h]
  __int64 v35; // [rsp+D0h] [rbp+Fh]

  Information.QuadPart = 0LL;
  memset_0(&v28, 0, 0x50uLL);
  v9 = v29;
  *a3 = v28;
  v10 = v30;
  a3[1] = v9;
  v11 = v31;
  a3[2] = v10;
  v12 = v32;
  a3[3] = v11;
  a3[4] = v12;
  v25 = a1;
  if ( !a1 )
  {
    goto LABEL_26;
  }
  *(_QWORD *)&v31 = a1;
  v27 = a1;
  BYTE12(v30) = a5 == 2;
  if ( a4 > 0 )
  {
    Information.LowPart = a4;
  }
  else
  {
    *(_QWORD *)&v34 = 0LL;
    FileInformation = 0LL;
    IoStatusBlock = 0LL;
    if ( ZwQueryInformationFile(a1, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation) < 0
      || (Information = (union _LARGE_INTEGER)FileInformation.Information, HIDWORD(FileInformation.Information)) )
    {
      ZwClose(a1);
      return 0LL;
    }
  }
  v35 = 0LL;
  FileInformation = 0LL;
  v34 = 0LL;
  IoStatusBlock = 0LL;
  if ( ZwQueryInformationFile(a1, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation) < 0 )
  {
    goto LABEL_26;
  }
  v13 = DWORD2(v30) | 1;
  *(_QWORD *)&v28 = v34;
  DWORD2(v30) |= 1u;
  if ( a4 )
  {
    IoStatusBlock.Pointer = (PVOID)Information.QuadPart;
    FileInformation = 0LL;
    if ( ZwSetInformationFile(a1, &FileInformation, &IoStatusBlock, 8u, FileEndOfFileInformation) < 0 )
    {
      goto LABEL_26;
    }
  }
  DWORD2(v29) = Information.LowPart;
  v14 = 0;
  if ( a5 != 2 )
  {
    v23 = 0;
    if ( !Gre::FileQueryObj::QueryDeviceRemoteBit(&v27, &v23) )
    {
      goto LABEL_26;
    }
    v14 = v23;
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
    Gre::FileObj::Reset(&v25, 0LL);
    return 0LL;
  }
  if ( !Gre::FileObj::CreateSection((Gre::FileObj *)&v25, &Information, a4 != 0, (void **)&FileInformation) )
  {
    goto LABEL_26;
  }
LABEL_17:
  if ( Pointer )
  {
    *((_QWORD *)&v31 + 1) = Pointer;
    v13 = v13 & 0xFFFFFFFB | (a4 != 0 ? 4 : 0) | 2;
    DWORD2(v30) = v13;
  }
  *(_QWORD *)&v30 = FileInformation.Pointer;
  if ( (v13 & 2) != 0 )
  {
    if ( (v13 & 4) == 0 )
    {
      Gre::FileObj::Reset(&v25, 0LL);
      *(_QWORD *)&v31 = 0LL;
      a1 = v25;
    }
  }
  else
  {
    a1 = 0LL;
    v25 = 0LL;
    v23 = 0;
    if ( Gre::FileQueryObj::QueryInSystemFontsDir(&v27, &v23) )
    {
      v18 = BYTE13(v30);
      if ( v23 )
      {
        v18 = 1;
      }
      BYTE13(v30) = v18;
    }
  }
  if ( a5 && !BYTE13(v30) && ScrutinizeFontLoad(0LL, a2) < 0 )
  {
    vUnreferenceFileviewSection((struct FILEVIEW *)&v28, v16);
    goto LABEL_26;
  }
  v19 = v29;
  *a3 = v28;
  v20 = v30;
  a3[1] = v19;
  v21 = v31;
  a3[2] = v20;
  v22 = v32;
  a3[3] = v21;
  a3[4] = v22;
  if ( a1 )
  {
    ZwClose(a1);
  }
  return 1LL;
}
