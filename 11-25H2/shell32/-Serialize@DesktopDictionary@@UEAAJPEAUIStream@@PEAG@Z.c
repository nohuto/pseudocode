/*
 * XREFs of ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18002F9E0
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18002FE30 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800332C0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ??$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z @ 0x180038010 (--$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180117154 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 */

__int64 __fastcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ecx
  int v11; // ebx
  unsigned __int16 *v13; // rcx
  __int64 v14; // rbx
  char *v15; // rax
  unsigned __int16 v16; // dx
  unsigned __int16 *v17; // rax
  __int64 v18; // r8
  unsigned __int16 *v19; // rax
  __int64 v20; // r9
  unsigned int v21; // ecx
  int v22; // edi
  __int64 v23; // rdx
  int v24; // eax
  unsigned __int16 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  char *v28; // r9
  unsigned __int16 v29; // r8
  unsigned __int16 *v30; // rax
  int v31; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 2147483646LL;
  if ( a3 )
  {
    v18 = 64000LL;
    v19 = a3;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    v20 = (64000 - v18) & -(__int64)(v18 != 0);
    v21 = v18 == 0 ? 0x80070057 : 0;
    if ( v18 )
    {
      v25 = &a3[v20];
      v26 = 64000 - v20;
      if ( v20 != 64000 )
      {
        v27 = 2147483646LL;
        v28 = (char *)((char *)L"DesktopDictionary Serialize Begin\r\n" - (char *)v25);
        do
        {
          if ( !v27 )
            break;
          v29 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v25 = v29;
          --v27;
          ++v25;
          --v26;
        }
        while ( v26 );
      }
      v30 = v25 - 1;
      if ( v26 )
        v30 = v25;
      v21 = v26 == 0 ? 0x8007007A : 0;
      *v30 = 0;
    }
    v22 = 0;
    if ( v21 != -2147024774 )
      v22 = v21;
    if ( v22 < 0 )
    {
      v23 = 9LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v22,
        v31);
      return (unsigned int)v22;
    }
  }
  if ( *((_QWORD *)this + 7) )
  {
    v24 = StreamHelper_Write<int>(65539LL, a3, a2, L"  Version: %08X");
    v22 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v24,
        v31);
      v23 = 14LL;
      goto LABEL_30;
    }
    v22 = DesktopDictionary::WriteIconNameTable(this, a2, a3);
    if ( v22 < 0 )
    {
      v23 = 15LL;
      goto LABEL_30;
    }
    v22 = DesktopDictionary::WriteDesktops(this, a2, a3);
    if ( v22 < 0 )
    {
      v23 = 16LL;
      goto LABEL_30;
    }
  }
  if ( !a3 )
    return 0LL;
  v7 = 64000LL;
  v8 = a3;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = (64000 - v7) & -(__int64)(v7 != 0);
  v10 = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
  {
    v13 = &a3[v9];
    v14 = 64000 - v9;
    if ( 64000 != v9 )
    {
      v15 = (char *)((char *)L"DesktopDictionary Serialize End\r\n" - (char *)v13);
      do
      {
        if ( !v6 )
          break;
        v16 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v15);
        if ( !v16 )
          break;
        *v13 = v16;
        --v6;
        ++v13;
        --v14;
      }
      while ( v14 );
    }
    v17 = v13 - 1;
    if ( v14 )
      v17 = v13;
    v10 = v14 == 0 ? 0x8007007A : 0;
    *v17 = 0;
  }
  v11 = 0;
  if ( v10 != -2147024774 )
    v11 = v10;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v11,
    v31);
  return (unsigned int)v11;
}
