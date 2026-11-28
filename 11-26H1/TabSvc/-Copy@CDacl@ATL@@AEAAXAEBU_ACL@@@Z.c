/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x18000DFD0
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800316BC (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x18000E510 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18000E770 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x180011164 (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001124C (--1-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z @ 0x1800115F4 (-Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x180014C48 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180014C74 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x1800305C8 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180030CCC (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     memmove_s @ 0x180032F98 (memmove_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ATL::CDacl::Copy(ATL::CDacl *this, struct _ACL *a2)
{
  ATL::CDacl *v3; // r14
  DWORD i; // edi
  unsigned int v5; // r15d
  unsigned int v6; // ecx
  const struct _SID *v7; // rbx
  char *v8; // rsi
  bool v9; // bl
  char v10; // r12
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rdx
  size_t v13; // rbx
  size_t v14; // rax
  unsigned __int64 v15; // rcx
  size_t v16; // rax
  void *v17; // rax
  void *v18; // r12
  errno_t v19; // eax
  const struct _GUID *v20; // rsi
  const struct _GUID *v21; // r12
  const struct _SID *v22; // rbx
  int v23; // r8d
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // r12
  void *v27; // rax
  char *v28; // [rsp+48h] [rbp-100h]
  char *v29; // [rsp+48h] [rbp-100h]
  int v30; // [rsp+50h] [rbp-F8h] BYREF
  LPVOID pAce; // [rsp+58h] [rbp-F0h] BYREF
  ATL::CDacl *v32; // [rsp+60h] [rbp-E8h]
  PACL pAcl; // [rsp+68h] [rbp-E0h]
  ATL::CDacl::CAccessObjectAce *v34; // [rsp+70h] [rbp-D8h]
  __int64 pAclInformation; // [rsp+78h] [rbp-D0h] BYREF
  int v36; // [rsp+80h] [rbp-C8h]
  void **v37; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v38[68]; // [rsp+98h] [rbp-B0h] BYREF
  char v39; // [rsp+DCh] [rbp-6Ch]
  int v40; // [rsp+E0h] [rbp-68h]
  char v41[8]; // [rsp+E8h] [rbp-60h] BYREF
  char v42[8]; // [rsp+F0h] [rbp-58h] BYREF
  char v43[8]; // [rsp+F8h] [rbp-50h] BYREF
  _BYTE v44[16]; // [rsp+100h] [rbp-48h] BYREF

  v3 = this;
  v32 = this;
  pAcl = a2;
  if ( a2 )
  {
    pAclInformation = 0LL;
    v36 = 0;
    v30 = 0;
    pAce = 0LL;
    v37 = &ATL::CSid::`vftable';
    v39 = 0;
    v40 = 7;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v41);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v42);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v43);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v44);
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation)
      || !GetAclInformation(a2, &v30, 4u, AclRevisionInformation) )
    {
LABEL_4:
      ATL::AtlThrowLastWin32();
    }
    *((_DWORD *)v3 + 5) = v30;
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)pAclInformation )
      {
        v37 = &ATL::CSid::`vftable';
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v44);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v43);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v42);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v41);
        return;
      }
      if ( !GetAce(pAcl, i, &pAce) )
        goto LABEL_4;
      v5 = *((_DWORD *)pAce + 1);
      v6 = *(unsigned __int8 *)pAce;
      if ( v6 <= 1 )
        break;
      if ( v6 - 5 <= 1 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = (const struct _SID *)((char *)pAce + 44);
        v23 = *((_DWORD *)pAce + 2);
        if ( (v23 & 1) != 0 )
          v20 = (const struct _GUID *)((char *)pAce + 12);
        else
          v22 = (const struct _SID *)((char *)pAce + 28);
        if ( (v23 & 2) != 0 )
        {
          v26 = 28LL;
          if ( !v20 )
            v26 = 12LL;
          v21 = (const struct _GUID *)((char *)pAce + v26);
        }
        else
        {
          v22 = (const struct _SID *)((char *)v22 - 16);
        }
        if ( !v39 || v38 != (_BYTE *)v22 )
        {
          ATL::CSid::Clear((ATL::CSid *)&v37);
          ATL::CSid::Copy((ATL::CSid *)&v37, v22);
          v40 = 8;
        }
        try
        {
          v34 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
          v8 = (char *)ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                         v34,
                         (const struct ATL::CSid *)&v37,
                         v5,
                         *((_BYTE *)pAce + 1),
                         *(_BYTE *)pAce == 5,
                         v20,
                         v21);
          v29 = v8;
        }
        catch ( ... )
        {
          v8 = v29;
          v3 = v32;
        }
        if ( !v8 )
LABEL_13:
          ATL::AtlThrowImpl(-2147024882);
        v11 = *((_QWORD *)v3 + 4);
        v24 = *((_QWORD *)v3 + 5);
        if ( v11 < v24 )
          goto LABEL_15;
        v13 = v11 + 1;
        if ( v11 + 1 <= v24 )
          goto LABEL_15;
        v14 = *((int *)v3 + 12);
        v25 = v14;
        if ( *((_QWORD *)v3 + 3) )
        {
          if ( !(_DWORD)v14 )
          {
            v25 = v24 >> 1;
            if ( v13 - v24 > v24 >> 1 )
              v25 = v13 - v24;
          }
          v16 = v24 + v25;
LABEL_23:
          if ( v13 < v16 )
            v13 = v16;
          v17 = calloc(v13, 8uLL);
          v18 = v17;
          if ( !v17 )
            goto LABEL_13;
          v19 = memmove_s(v17, 8LL * *((_QWORD *)v3 + 4), *((const void *const *)v3 + 3), 8LL * *((_QWORD *)v3 + 4));
          ATL::AtlCrtErrorCheck(v19);
          free(*((void **)v3 + 3));
          *((_QWORD *)v3 + 3) = v18;
LABEL_27:
          *((_QWORD *)v3 + 5) = v13;
LABEL_15:
          *(_QWORD *)(*((_QWORD *)v3 + 3) + 8 * v11) = v8;
          ++*((_QWORD *)v3 + 4);
          continue;
        }
        if ( v14 > v13 )
LABEL_52:
          v13 = v14;
LABEL_53:
        v27 = calloc(v13, 8uLL);
        *((_QWORD *)v3 + 3) = v27;
        if ( !v27 )
          goto LABEL_13;
        goto LABEL_27;
      }
    }
    v7 = (const struct _SID *)((char *)pAce + 8);
    if ( !v39 || v38 != (_BYTE *)v7 )
    {
      ATL::CSid::Clear((ATL::CSid *)&v37);
      ATL::CSid::Copy((ATL::CSid *)&v37, v7);
      v40 = 8;
    }
    try
    {
      v8 = (char *)operator new(0x98uLL);
      v34 = (ATL::CDacl::CAccessObjectAce *)v8;
      v9 = *(_BYTE *)pAce == 0;
      v10 = *((_BYTE *)pAce + 1);
      *(_QWORD *)v8 = &ATL::CAcl::CAce::`vftable';
      ATL::CSid::CSid((ATL::CSid *)(v8 + 8), (const struct ATL::CSid *)&v37);
      *((_DWORD *)v8 + 32) = v5;
      v8[132] = v10;
      *((_QWORD *)v8 + 17) = 0LL;
      *(_QWORD *)v8 = &ATL::CDacl::CAccessAce::`vftable';
      v8[144] = v9;
      v28 = v8;
    }
    catch ( ... )
    {
      v8 = v28;
      v3 = v32;
    }
    if ( !v8 )
      goto LABEL_13;
    v11 = *((_QWORD *)v3 + 4);
    v12 = *((_QWORD *)v3 + 5);
    if ( v11 < v12 )
      goto LABEL_15;
    v13 = v11 + 1;
    if ( v11 + 1 <= v12 )
      goto LABEL_15;
    v14 = *((int *)v3 + 12);
    v15 = v14;
    if ( *((_QWORD *)v3 + 3) )
    {
      if ( !(_DWORD)v14 )
      {
        v15 = v12 >> 1;
        if ( v13 - v12 > v12 >> 1 )
          v15 = v13 - v12;
      }
      v16 = v12 + v15;
      goto LABEL_23;
    }
    if ( v14 > v13 )
      goto LABEL_52;
    goto LABEL_53;
  }
  (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
  *((_BYTE *)v3 + 16) = 1;
}
