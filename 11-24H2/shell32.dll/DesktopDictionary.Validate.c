/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DesktopDictionary::Validate(DesktopDictionary *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  unsigned __int64 i; // rbp
  DesktopData *v9; // rcx
  __int64 (__fastcall *v10)(DesktopData *, unsigned __int16 *, __int64, bool *); // rax
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  IconNameTable *v14; // rcx
  __int64 (__fastcall *v15)(IconNameTable *, unsigned __int16 *, __int64, bool *); // rax
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rcx
  unsigned __int64 *v20; // rdi
  unsigned __int64 *v21; // rax
  unsigned __int64 v22; // r12
  int Workspace; // eax
  unsigned int v24; // r13d
  __int64 (__fastcall *v25)(DesktopData *, unsigned __int16 *, __int64, bool *); // rax
  int v26; // eax
  __int64 result; // rax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  unsigned __int64 v32; // [rsp+30h] [rbp-78h]
  __int64 v33; // [rsp+38h] [rbp-70h]
  struct WorkspaceData *v34; // [rsp+48h] [rbp-60h] BYREF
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
      v10 = *(__int64 (__fastcall **)(DesktopData *, unsigned __int16 *, __int64, bool *))(*(_QWORD *)v9 + 16LL);
      if ( v10 == DesktopData::Validate )
      {
        v11 = DesktopData::Validate(v9, a2, a3, a4);
      }
      else
      {
        v11 = v10(v9, a2, a3, a4);
      }
      v12 = v11;
      if ( v11 < 0 )
      {
        v29 = 66LL;
LABEL_40:
        v28 = v12;
        goto LABEL_34;
      }
      if ( !*a4 )
      {
        goto LABEL_29;
      }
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
    v15 = *(__int64 (__fastcall **)(IconNameTable *, unsigned __int16 *, __int64, bool *))(*((_QWORD *)this + 1) + 16LL);
    if ( v15 == IconNameTable::Validate )
    {
      v16 = IconNameTable::Validate(v14, a2, a3, a4);
    }
    else
    {
      v16 = v15(v14, a2, a3, a4);
    }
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
      v33 = v17;
      *((_BYTE *)this + 17) = 1;
      while ( v18 < *((_QWORD *)this + 7) )
      {
        v19 = 0LL;
        v32 = 0LL;
        v20 = *(unsigned __int64 **)(*((_QWORD *)this + 6) + 8 * v18);
        if ( !v20[7] )
        {
          v21 = v20 + 5;
          v22 = 0LL;
          while ( 1 )
          {
            if ( v22 >= *v21 )
            {
              v17 = v33;
              goto LABEL_23;
            }
            v34 = 0LL;
            Workspace = DesktopData::GetWorkspace((DesktopData *)v20, v22, &v34);
            v24 = Workspace;
            if ( Workspace < 0 )
            {
              break;
            }
            ++v22;
            v19 = *((_QWORD *)v34 + 9) + v32;
            v21 = v20 + 5;
            v32 = v19;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            324LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            88LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)v24);
          v12 = v24;
          goto LABEL_30;
        }
        v19 = v20[9];
LABEL_23:
        if ( v19 != v17 )
        {
          v31 = FailValidation((char *)L"DesktopDictionary has a desktop with the wrong number of icons", a2, a3, a4);
          v12 = v31;
          if ( v31 >= 0 )
          {
            goto LABEL_30;
          }
          v28 = (unsigned int)v31;
          v29 = 91LL;
          goto LABEL_34;
        }
        v25 = *(__int64 (__fastcall **)(DesktopData *, unsigned __int16 *, __int64, bool *))(*v20 + 16);
        if ( v25 == DesktopData::Validate )
        {
          v26 = DesktopData::Validate((DesktopData *)v20, a2, a3, a4);
        }
        else
        {
          v26 = v25((DesktopData *)v20, a2, a3, a4);
        }
        v12 = v26;
        if ( v26 < 0 )
        {
          v29 = 93LL;
          goto LABEL_40;
        }
        if ( !*a4 )
        {
          goto LABEL_29;
        }
        v17 = v33;
        ++v18;
      }
    }
    goto LABEL_29;
  }
  v30 = FailValidation((char *)L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
  v12 = v30;
  if ( v30 < 0 )
  {
    v28 = (unsigned int)v30;
    v29 = 53LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v28);
  }
LABEL_30:
  result = v12;
  *((_BYTE *)this + 17) = 0;
  return result;
}
