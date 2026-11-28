/*
 * XREFs of ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180053760
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180052E30 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180054B50 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ??$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z @ 0x180057BB0 (--$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconNameTable::Serialize(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rbp
  int v7; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v11; // r8
  unsigned __int16 *v12; // rax
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  char *v18; // r9
  unsigned __int16 v19; // r8
  unsigned __int16 *v20; // rax
  __int64 v21; // rdx
  unsigned __int16 *v22; // rax
  __int64 v23; // r8
  unsigned int v24; // ecx
  int v25; // ebx
  unsigned __int16 *v26; // rcx
  __int64 v27; // rbx
  char *v28; // rax
  unsigned __int16 v29; // dx
  unsigned __int16 *v30; // rax
  int v31; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 2147483646LL;
  if ( a3 )
  {
    v11 = 64000LL;
    v12 = a3;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    v13 = (64000 - v11) & -(__int64)(v11 != 0);
    v14 = v11 == 0 ? 0x80070057 : 0;
    if ( v11 )
    {
      v15 = &a3[v13];
      v16 = 64000 - v13;
      if ( v13 != 64000 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L"  Icon Lookup Table Serialize Begin\r\n" - (char *)v15);
        do
        {
          if ( !v17 )
            break;
          v19 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v15 = v19;
          --v17;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 1;
      if ( v16 )
        v20 = v15;
      v14 = v16 == 0 ? 0x8007007A : 0;
      *v20 = 0;
    }
    v8 = 0;
    if ( v14 != -2147024774 )
      v8 = v14;
    if ( v8 < 0 )
    {
      v9 = 10LL;
      goto LABEL_4;
    }
  }
  v7 = StreamHelper_Write<int>(65537LL, a3, a2, L"    Version: %08X");
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v7,
      v31);
    v9 = 12LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v8,
      v31);
    return (unsigned int)v8;
  }
  v8 = IconNameTable::WriteIcons(this, a2, a3);
  if ( v8 < 0 )
  {
    v9 = 13LL;
    goto LABEL_4;
  }
  if ( !a3 )
    return 0LL;
  v21 = 64000LL;
  v22 = a3;
  do
  {
    if ( !*v22 )
      break;
    ++v22;
    --v21;
  }
  while ( v21 );
  v23 = (64000 - v21) & -(__int64)(v21 != 0);
  v24 = v21 == 0 ? 0x80070057 : 0;
  if ( v21 )
  {
    v26 = &a3[v23];
    v27 = 64000 - v23;
    if ( 64000 != v23 )
    {
      v28 = (char *)((char *)L"  Icon Lookup Table Serialize End\r\n" - (char *)v26);
      do
      {
        if ( !v6 )
          break;
        v29 = *(unsigned __int16 *)((char *)v26 + (_QWORD)v28);
        if ( !v29 )
          break;
        *v26 = v29;
        --v6;
        ++v26;
        --v27;
      }
      while ( v27 );
    }
    v30 = v26 - 1;
    if ( v27 )
      v30 = v26;
    v24 = v27 == 0 ? 0x8007007A : 0;
    *v30 = 0;
  }
  v25 = 0;
  if ( v24 != -2147024774 )
    v25 = v24;
  if ( v25 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v25,
    v31);
  return (unsigned int)v25;
}
