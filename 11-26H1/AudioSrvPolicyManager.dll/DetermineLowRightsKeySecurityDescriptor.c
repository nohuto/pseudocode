/*
 * XREFs of ?DetermineLowRightsKeySecurityDescriptor@@YAJPEAUHKEY__@@PEAPEAX@Z
 * Callers:
 *     ?CreateLowRightsRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 *     ?CreateNewRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??1?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA@XZ
 *     ??1CSid@ATL@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?EditAppContainerMask@@YAXPEAU_ACL@@@Z
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z
 *     ?MakeSelfRelative@CSecurityDesc@ATL@@QEAAXXZ
 *     ?RemoveAllAces@CDacl@ATL@@UEAAXXZ
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 *     ?SetEmpty@CAcl@ATL@@QEAAXXZ
 *     ?SetNull@CAcl@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall DetermineLowRightsKeySecurityDescriptor(HKEY hKey, void **a2)
{
  struct _SECURITY_DESCRIPTOR *v4; // r14
  unsigned int v5; // edi
  ACL *v6; // rax
  LSTATUS KeySecurity; // eax
  PSECURITY_DESCRIPTOR v8; // rcx
  struct _ACL *v9; // r15
  struct _ACL *PACL; // r15
  ATL::CSid *v11; // rdx
  char v12; // r8
  SIZE_T SecurityDescriptorLength; // r15
  void *v14; // rax
  void **v16; // [rsp+60h] [rbp-178h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+68h] [rbp-170h]
  DWORD cbSecurityDescriptor; // [rsp+70h] [rbp-168h] BYREF
  BOOL bDaclDefaulted; // [rsp+74h] [rbp-164h] BYREF
  BOOL bDaclPresent; // [rsp+78h] [rbp-160h] BYREF
  void **v21; // [rsp+80h] [rbp-158h] BYREF
  void *v22; // [rsp+88h] [rbp-150h]
  char v23; // [rsp+90h] [rbp-148h]
  int v24; // [rsp+94h] [rbp-144h]
  __int128 v25; // [rsp+98h] [rbp-140h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-130h]
  int v27; // [rsp+B0h] [rbp-128h]
  PACL pDacl[2]; // [rsp+B8h] [rbp-120h] BYREF
  void **v29; // [rsp+C8h] [rbp-110h] BYREF
  void *Block; // [rsp+D0h] [rbp-108h]
  char v31; // [rsp+D8h] [rbp-100h]
  int v32; // [rsp+DCh] [rbp-FCh]
  __int128 v33; // [rsp+E0h] [rbp-F8h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-E8h]
  int v35; // [rsp+F8h] [rbp-E0h]
  void **v36; // [rsp+100h] [rbp-D8h]
  struct _SID_IDENTIFIER_AUTHORITY v37; // [rsp+110h] [rbp-C8h] BYREF
  _BYTE v38[128]; // [rsp+120h] [rbp-B8h] BYREF

  v36 = a2;
  cbSecurityDescriptor = 0;
  v4 = 0LL;
  v5 = 0;
  if ( RegGetKeySecurity(hKey, 4u, 0LL, &cbSecurityDescriptor) == 122 )
  {
    v6 = (ACL *)operator new[](cbSecurityDescriptor, (const struct std::nothrow_t *)&std::nothrow);
    v4 = (struct _SECURITY_DESCRIPTOR *)v6;
    pDacl[1] = v6;
    if ( v6 )
    {
      KeySecurity = RegGetKeySecurity(hKey, 4u, v6, &cbSecurityDescriptor);
      if ( KeySecurity )
      {
        if ( KeySecurity > 0 )
        {
          v5 = (unsigned __int16)KeySecurity | 0x80070000;
        }
        else
        {
          v5 = KeySecurity;
        }
      }
      else
      {
        v16 = &ATL::CSecurityDesc::`vftable';
        pSecurityDescriptor = 0LL;
        *(_DWORD *)v37.Value = 0;
        *(_WORD *)&v37.Value[4] = 1280;
        v22 = 0LL;
        v23 = 0;
        v24 = 2;
        v21 = &ATL::CDacl::`vftable';
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0;
        v8 = 0LL;
        if ( v4 )
        {
          ((void (__fastcall *)(void ***))v16[1])(&v16);
          ATL::CSecurityDesc::Init((ATL::CSecurityDesc *)&v16, v4);
          v8 = pSecurityDescriptor;
        }
        pDacl[0] = 0LL;
        bDaclPresent = 0;
        bDaclDefaulted = 0;
        if ( v8 && GetSecurityDescriptorDacl(v8, &bDaclPresent, pDacl, &bDaclDefaulted) )
        {
          if ( bDaclPresent )
          {
            v9 = pDacl[0];
            if ( pDacl[0] )
            {
              ((void (__fastcall *)(void ***))v21[2])(&v21);
              ATL::CDacl::Copy((ATL::CDacl *)&v21, v9);
            }
            else
            {
              ATL::CAcl::SetNull((ATL::CAcl *)&v21);
            }
          }
          else
          {
            ATL::CAcl::SetEmpty((ATL::CAcl *)&v21);
          }
        }
        PACL = (struct _ACL *)ATL::CAcl::GetPACL((ATL::CAcl *)&v21);
        EditAppContainerMask(PACL);
        Block = 0LL;
        v31 = 0;
        v32 = 2;
        v29 = &ATL::CDacl::`vftable';
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0;
        ATL::CDacl::Copy((ATL::CDacl *)&v29, PACL);
        v11 = ATL::CSid::CSid((ATL::CSid *)v38, &v37, 6u);
        LOBYTE(PACL) = ATL::CDacl::AddAllowedAce((ATL::CDacl *)&v29, v11);
        ATL::CSid::~CSid((ATL::CSid *)v38);
        if ( (_BYTE)PACL )
        {
          ATL::CSecurityDesc::SetDacl((PSECURITY_DESCRIPTOR *)&v16, (const struct ATL::CDacl *)&v29, v12);
          ATL::CSecurityDesc::MakeSelfRelative((ATL::CSecurityDesc *)&v16);
          v29 = &ATL::CDacl::`vftable';
          ATL::CDacl::RemoveAllAces((ATL::CDacl *)&v29);
          ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::~CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>((__int64)&v33);
          v29 = &ATL::CAcl::`vftable';
          free(Block);
          v21 = &ATL::CDacl::`vftable';
          ATL::CDacl::RemoveAllAces((ATL::CDacl *)&v21);
          ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::~CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>((__int64)&v25);
          v21 = &ATL::CAcl::`vftable';
          free(v22);
          SecurityDescriptorLength = GetSecurityDescriptorLength(pSecurityDescriptor);
          v14 = operator new[](SecurityDescriptorLength, (const struct std::nothrow_t *)&std::nothrow);
          *a2 = v14;
          if ( v14 )
          {
            memcpy_0(v14, pSecurityDescriptor, SecurityDescriptorLength);
          }
          else
          {
            v5 = -2147024882;
          }
          v16 = &ATL::CSecurityDesc::`vftable';
          ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v16);
        }
        else
        {
          v5 = -2147467259;
          v29 = &ATL::CDacl::`vftable';
          ATL::CDacl::RemoveAllAces((ATL::CDacl *)&v29);
          ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::~CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>((__int64)&v33);
          v29 = &ATL::CAcl::`vftable';
          free(Block);
          v21 = &ATL::CDacl::`vftable';
          ATL::CDacl::RemoveAllAces((ATL::CDacl *)&v21);
          ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::~CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>((__int64)&v25);
          v21 = &ATL::CAcl::`vftable';
          free(v22);
          v16 = &ATL::CSecurityDesc::`vftable';
          ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v16);
        }
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  operator delete(v4);
  return v5;
}
