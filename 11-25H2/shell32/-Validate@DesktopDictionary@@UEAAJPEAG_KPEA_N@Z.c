/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180031FE0
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180031A74 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x18001D980 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x1800318F0 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800322C0 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800332C0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 i; // rbp
  DesktopData *v9; // rcx
  int (*v10)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  IconNameTable *v14; // rcx
  __int64 (__fastcall *v15)(IconNameTable *, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rcx
  unsigned __int64 *v20; // rdi
  unsigned __int64 *v21; // rax
  unsigned __int64 v22; // r12
  int Workspace; // eax
  unsigned int v24; // r13d
  int (*v25)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v26; // eax
  __int64 result; // rax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  int v32; // [rsp+20h] [rbp-88h]
  int v33; // [rsp+20h] [rbp-88h]
  unsigned __int64 v34; // [rsp+30h] [rbp-78h]
  __int64 v35; // [rsp+38h] [rbp-70h]
  struct WorkspaceData *v36; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a4 = 1;
  if ( !*((_QWORD *)this + 7) )
  {
LABEL_29:
    v12 = 0;
    goto LABEL_30;
  }
  if ( *((_QWORD *)this + 7) <= 0x100uLL )
  {
    *((_BYTE *)this + 17) = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v9 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
      *((_QWORD *)v9 + 1) = this;
      v10 = *(int (**)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v9 + 16LL);
      if ( v10 == DesktopData::Validate )
        v11 = DesktopData::Validate(v9, a2, a3, a4);
      else
        v11 = ((__int64 (__fastcall *)(DesktopData *, unsigned __int16 *, unsigned __int64, bool *))v10)(v9, a2, a3, a4);
      v12 = v11;
      if ( v11 < 0 )
      {
        v29 = 66LL;
LABEL_40:
        v28 = v12;
        goto LABEL_34;
      }
      if ( !*a4 )
        goto LABEL_29;
    }
    v13 = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
    v12 = v13;
    if ( v13 < 0 )
    {
      v28 = (unsigned int)v13;
      v29 = 76LL;
      goto LABEL_34;
    }
    v14 = (DesktopDictionary *)((char *)this + 8);
    v15 = *(__int64 (__fastcall **)(IconNameTable *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 1)
                                                                                                  + 16LL);
    if ( v15 == IconNameTable::Validate )
      v16 = IconNameTable::Validate(v14, a2, a3, a4);
    else
      v16 = v15(v14, a2, a3, a4);
    v12 = v16;
    if ( v16 < 0 )
    {
      v29 = 77LL;
      goto LABEL_40;
    }
    if ( *a4 )
    {
      v17 = *((_QWORD *)this + 3);
      v18 = 0LL;
      v35 = v17;
      *((_BYTE *)this + 17) = 1;
      while ( v18 < *((_QWORD *)this + 7) )
      {
        v19 = 0LL;
        v34 = 0LL;
        v20 = *(unsigned __int64 **)(*((_QWORD *)this + 6) + 8 * v18);
        if ( !v20[7] )
        {
          v21 = v20 + 5;
          v22 = 0LL;
          while ( 1 )
          {
            if ( v22 >= *v21 )
            {
              v17 = v35;
              goto LABEL_23;
            }
            v36 = 0LL;
            Workspace = DesktopData::GetWorkspace((DesktopData *)v20, v22, &v36);
            v24 = Workspace;
            if ( Workspace < 0 )
              break;
            ++v22;
            v19 = *((_QWORD *)v36 + 9) + v34;
            v21 = v20 + 5;
            v34 = v19;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x144,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace,
            v32);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x58,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)v24,
            v33);
          v12 = v24;
          goto LABEL_30;
        }
        v19 = v20[9];
LABEL_23:
        if ( v19 != v17 )
        {
          v31 = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", a2, a3, a4);
          v12 = v31;
          if ( v31 >= 0 )
            goto LABEL_30;
          v28 = (unsigned int)v31;
          v29 = 91LL;
          goto LABEL_34;
        }
        v25 = *(int (**)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*v20 + 16);
        if ( v25 == DesktopData::Validate )
          v26 = DesktopData::Validate((DesktopData *)v20, a2, a3, a4);
        else
          v26 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int16 *, unsigned __int64, bool *))v25)(
                  v20,
                  a2,
                  a3,
                  a4);
        v12 = v26;
        if ( v26 < 0 )
        {
          v29 = 93LL;
          goto LABEL_40;
        }
        if ( !*a4 )
          goto LABEL_29;
        v17 = v35;
        ++v18;
      }
    }
    goto LABEL_29;
  }
  v30 = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
  v12 = v30;
  if ( v30 < 0 )
  {
    v28 = (unsigned int)v30;
    v29 = 53LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v28,
      v32);
  }
LABEL_30:
  result = v12;
  *((_BYTE *)this + 17) = 0;
  return result;
}
