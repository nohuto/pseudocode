/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x18000F070
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x18003331C (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18000F738 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x18001192C (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z @ 0x180011B74 (-Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z.c)
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001566C (--1-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180015E54 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800168E8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x180016AD0 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180031F34 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180032708 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x180032754 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall ATL::CDacl::Copy(ATL::CDacl *this, struct _ACL *a2)
{
  ATL::CDacl *v3; // r14
  DWORD i; // edi
  unsigned int v5; // r15d
  unsigned int v6; // edx
  const struct _SID *v7; // rbx
  char *v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  size_t v12; // rdx
  const void *v13; // r12
  size_t v14; // rbx
  void *v15; // rax
  void *v16; // r13
  errno_t v17; // ecx
  const struct _GUID *v18; // rsi
  const struct _GUID *v19; // r12
  const struct _SID *v20; // rbx
  int v21; // r8d
  ATL::CDacl::CAccessObjectAce *v22; // rax
  unsigned __int64 v23; // rcx
  size_t v24; // rdx
  const void *v25; // r13
  size_t v26; // rbx
  void *v27; // rax
  void *v28; // r12
  errno_t v29; // eax
  bool v30; // r12
  char v31; // r13
  DWORD LengthSid; // eax
  __int64 v33; // r12
  void *v34; // rax
  int Error; // ecx
  void *v36; // rax
  __int64 v37; // [rsp+48h] [rbp-100h]
  __int64 v38; // [rsp+48h] [rbp-100h]
  int v39; // [rsp+50h] [rbp-F8h] BYREF
  LPVOID pAce; // [rsp+58h] [rbp-F0h] BYREF
  ATL::CDacl *v41; // [rsp+60h] [rbp-E8h]
  PACL pAcl; // [rsp+68h] [rbp-E0h]
  ATL::CDacl::CAccessObjectAce *v43; // [rsp+70h] [rbp-D8h]
  char *v44; // [rsp+78h] [rbp-D0h]
  __int64 pAclInformation; // [rsp+80h] [rbp-C8h] BYREF
  int v46; // [rsp+88h] [rbp-C0h]
  void **v47; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE pSid[68]; // [rsp+98h] [rbp-B0h] BYREF
  char v49; // [rsp+DCh] [rbp-6Ch]
  int v50; // [rsp+E0h] [rbp-68h]
  __int64 v51; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-50h] BYREF
  _BYTE v54[16]; // [rsp+100h] [rbp-48h] BYREF

  v3 = this;
  v41 = this;
  pAcl = a2;
  if ( a2 )
  {
    pAclInformation = 0LL;
    v46 = 0;
    v39 = 0;
    pAce = 0LL;
    v47 = &ATL::CSid::`vftable';
    v49 = 0;
    v50 = 7;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v51);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v52);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v53);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v54);
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation)
      || !GetAclInformation(a2, &v39, 4u, AclRevisionInformation) )
    {
LABEL_73:
      ATL::AtlThrowLastWin32();
    }
    *((_DWORD *)v3 + 5) = v39;
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)pAclInformation )
      {
        v47 = &ATL::CSid::`vftable';
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v54);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v53);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v52);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v51);
        return;
      }
      if ( !GetAce(pAcl, i, &pAce) )
        goto LABEL_73;
      v5 = *((_DWORD *)pAce + 1);
      v6 = *(unsigned __int8 *)pAce;
      if ( v6 <= 1 )
        break;
      if ( v6 - 5 <= 1 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = (const struct _SID *)((char *)pAce + 44);
        v21 = *((_DWORD *)pAce + 2);
        if ( (v21 & 1) != 0 )
          v18 = (const struct _GUID *)((char *)pAce + 12);
        else
          v20 = (const struct _SID *)((char *)pAce + 28);
        if ( (v21 & 2) != 0 )
        {
          v33 = 28LL;
          if ( !v18 )
            v33 = 12LL;
          v19 = (const struct _GUID *)((char *)pAce + v33);
        }
        else
        {
          v20 = (const struct _SID *)((char *)v20 - 16);
        }
        if ( !v49 || pSid != (_BYTE *)v20 )
        {
          ATL::CSid::Clear((ATL::CSid *)&v47);
          ATL::CSid::Copy((ATL::CSid *)&v47, v20);
          v50 = 8;
        }
        try
        {
          v22 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
          v43 = v22;
          if ( v22 )
            v9 = ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                   v22,
                   (const struct ATL::CSid *)&v47,
                   v5,
                   *((_BYTE *)pAce + 1),
                   *(_BYTE *)pAce == 5,
                   v18,
                   v19);
          else
            v9 = 0LL;
          v38 = v9;
        }
        catch ( ... )
        {
          v9 = v38;
          v3 = v41;
        }
        if ( !v9 )
LABEL_40:
          ATL::AtlThrowImpl(-2147024882);
        v10 = *((_QWORD *)v3 + 4);
        v23 = *((_QWORD *)v3 + 5);
        if ( v10 < v23 )
          goto LABEL_15;
        v24 = v10 + 1;
        if ( v10 + 1 <= v23 )
          goto LABEL_15;
        v25 = (const void *)*((_QWORD *)v3 + 3);
        v14 = *((int *)v3 + 12);
        if ( v25 )
        {
          if ( !*((_DWORD *)v3 + 12) )
          {
            v14 = v23 >> 1;
            if ( v24 - v23 > v23 >> 1 )
              v14 = v24 - v23;
          }
          v26 = v23 + v14;
          if ( v24 >= v26 )
            v26 = v10 + 1;
          v27 = calloc(v26, 8uLL);
          v28 = v27;
          if ( !v27 )
            goto LABEL_40;
          v29 = memmove_s(v27, 8 * v10, v25, 8 * v10);
          ATL::AtlCrtErrorCheck(v29);
          free(*((void **)v3 + 3));
          *((_QWORD *)v3 + 3) = v28;
          *((_QWORD *)v3 + 5) = v26;
          goto LABEL_15;
        }
        if ( v14 <= v24 )
          v14 = v10 + 1;
        v34 = calloc(v14, 8uLL);
        *((_QWORD *)v3 + 3) = v34;
        if ( !v34 )
          goto LABEL_40;
LABEL_26:
        *((_QWORD *)v3 + 5) = v14;
LABEL_15:
        *(_QWORD *)(*((_QWORD *)v3 + 3) + 8 * v10) = v9;
        ++*((_QWORD *)v3 + 4);
        continue;
      }
    }
    v7 = (const struct _SID *)((char *)pAce + 8);
    if ( !v49 || pSid != (_BYTE *)v7 )
    {
      ATL::CSid::Clear((ATL::CSid *)&v47);
      ATL::CSid::Copy((ATL::CSid *)&v47, v7);
      v50 = 8;
    }
    try
    {
      v8 = (char *)operator new(0x98uLL);
      v9 = (__int64)v8;
      v43 = (ATL::CDacl::CAccessObjectAce *)v8;
      if ( v8 )
      {
        v30 = *(_BYTE *)pAce == 0;
        v31 = *((_BYTE *)pAce + 1);
        *(_QWORD *)v8 = &ATL::CAcl::CAce::`vftable';
        v44 = v8 + 8;
        *((_QWORD *)v8 + 1) = &ATL::CSid::`vftable';
        v8[84] = v49;
        *((_DWORD *)v8 + 22) = v50;
        *((_QWORD *)v8 + 12) = ATL::CSimpleStringT<unsigned short,0>::CloneData(v51 - 24) + 24;
        *(_QWORD *)(v9 + 104) = ATL::CSimpleStringT<unsigned short,0>::CloneData(v52 - 24) + 24;
        *(_QWORD *)(v9 + 112) = ATL::CSimpleStringT<unsigned short,0>::CloneData(v53 - 24) + 24;
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v9 + 120);
        if ( v49 )
        {
          if ( !IsValidSid(pSid) )
            ATL::AtlThrowImpl(-2147024809);
          LengthSid = GetLengthSid(pSid);
          if ( !CopySid(LengthSid, (PSID)(v9 + 16), pSid) )
          {
            Error = ATL::AtlHresultFromLastError();
            ATL::AtlThrowImpl(Error);
          }
        }
        *(_DWORD *)(v9 + 128) = v5;
        *(_BYTE *)(v9 + 132) = v31;
        *(_QWORD *)(v9 + 136) = 0LL;
        *(_QWORD *)v9 = &ATL::CDacl::CAccessAce::`vftable';
        *(_BYTE *)(v9 + 144) = v30;
      }
      v37 = v9;
    }
    catch ( ... )
    {
      v9 = v37;
      v3 = v41;
    }
    if ( !v9 )
      goto LABEL_40;
    v10 = *((_QWORD *)v3 + 4);
    v11 = *((_QWORD *)v3 + 5);
    if ( v10 >= v11 )
    {
      v12 = v10 + 1;
      if ( v10 + 1 > v11 )
      {
        v13 = (const void *)*((_QWORD *)v3 + 3);
        v14 = *((int *)v3 + 12);
        if ( v13 )
        {
          if ( !*((_DWORD *)v3 + 12) )
          {
            v14 = v11 >> 1;
            if ( v12 - v11 > v11 >> 1 )
              v14 = v12 - v11;
          }
          v14 += v11;
          if ( v12 >= v14 )
            v14 = v10 + 1;
          v15 = calloc(v14, 8uLL);
          v16 = v15;
          if ( !v15 )
            goto LABEL_40;
          v17 = memmove_s(v15, 8 * v10, v13, 8 * v10);
          ATL::AtlCrtErrorCheck(v17);
          free(*((void **)v3 + 3));
          *((_QWORD *)v3 + 3) = v16;
        }
        else
        {
          if ( v14 <= v12 )
            v14 = v10 + 1;
          v36 = calloc(v14, 8uLL);
          *((_QWORD *)v3 + 3) = v36;
          if ( !v36 )
            goto LABEL_40;
        }
        goto LABEL_26;
      }
    }
    goto LABEL_15;
  }
  (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
  *((_BYTE *)v3 + 16) = 1;
}
