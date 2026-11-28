/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18011CC34
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18004F550 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180057920 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180057E70 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18011CD9C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v3; // rbp
  unsigned __int64 i; // rdi
  __int64 v8; // rax
  DesktopData *v9; // rcx
  int ShouldSerialize; // esi
  int v11; // eax
  unsigned int v12; // edi
  unsigned __int64 j; // rdi
  __int64 v14; // rax
  DesktopData *v15; // rsi
  int v16; // eax
  unsigned int v17; // ebp
  __int64 (__fastcall *v18)(DesktopData *, struct IStream *, unsigned __int16 *); // rax
  int v19; // eax
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v23; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    v8 = *((_QWORD *)this + 6);
    v23 = 0;
    v9 = *(DesktopData **)(v8 + 8 * i);
    *((_QWORD *)v9 + 1) = this;
    ShouldSerialize = DesktopData::ShouldSerialize(v9, &v23);
    if ( ShouldSerialize < 0 )
    {
      v20 = 147LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)ShouldSerialize);
      return (unsigned int)ShouldSerialize;
    }
    if ( v23 )
      ++v3;
  }
  v11 = StreamHelper_Write<unsigned __int64>(v3, a3, (__int64 *)a2, L"  Serializable Desktop Count: %d");
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  else
  {
    for ( j = 0LL; ; ++j )
    {
      if ( j >= *((_QWORD *)this + 7) )
        return 0LL;
      v14 = *((_QWORD *)this + 6);
      v23 = 0;
      v15 = *(DesktopData **)(v14 + 8 * j);
      v16 = DesktopData::ShouldSerialize(v15, &v23);
      v17 = v16;
      if ( v16 < 0 )
        break;
      if ( !a2 || v23 )
      {
        v18 = **(__int64 (__fastcall ***)(DesktopData *, struct IStream *, unsigned __int16 *))v15;
        v19 = v18 == DesktopData::Serialize ? DesktopData::Serialize(v15, a2, a3) : v18(v15, a2, a3);
        ShouldSerialize = v19;
        if ( v19 < 0 )
        {
          v20 = 164LL;
          goto LABEL_18;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v16);
    return v17;
  }
}
