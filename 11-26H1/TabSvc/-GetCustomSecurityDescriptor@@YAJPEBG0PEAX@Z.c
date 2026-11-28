/*
 * XREFs of ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800316BC
 * Callers:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x18000FA0C (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 * Callees:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x18000DFD0 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x180010420 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 *     ??1CSid@ATL@@UEAA@XZ @ 0x1800141F8 (--1CSid@ATL@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z @ 0x1800306DC (--0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z.c)
 *     ??1CDacl@ATL@@UEAA@XZ @ 0x1800308A8 (--1CDacl@ATL@@UEAA@XZ.c)
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180030BF4 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180032300 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetCustomSecurityDescriptor(const WCHAR *a1, const unsigned __int16 *a2, void *a3)
{
  int Error; // ebx
  const unsigned __int16 *v5; // r8
  const struct _ACL *PACL; // rbx
  unsigned int AclSize; // r14d
  ACL *v8; // rax
  ACL *v9; // rdi
  BOOL bDaclDefaulted; // [rsp+20h] [rbp-E0h] BYREF
  BOOL bDaclPresent; // [rsp+24h] [rbp-DCh] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+28h] [rbp-D8h] BYREF
  PSID Sid; // [rsp+30h] [rbp-D0h] BYREF
  PACL pDacl; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+54h] [rbp-ACh]
  __int128 v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+70h] [rbp-90h]
  _BYTE v22[128]; // [rsp+80h] [rbp-80h] BYREF

  Sid = 0LL;
  if ( ConvertStringSidToSidW(a1, &Sid) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"D:(A;CIOI;KA;;;SY)(A;CIOI;KA;;;CO)(A;CI;KA;;;LA)(A;CIOI;KR;;;WD)",
            1u,
            &SecurityDescriptor,
            0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_20;
    }
    pDacl = 0LL;
    bDaclDefaulted = 0;
    bDaclPresent = 0;
    if ( !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_19:
        LocalFree(SecurityDescriptor);
LABEL_20:
        LocalFree(Sid);
        return (unsigned int)Error;
      }
    }
    Error = -2147024882;
    v16[1] = 0LL;
    v17 = 0;
    v18 = 2;
    v16[0] = &ATL::CDacl::`vftable';
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    ATL::CDacl::Copy((ATL::CDacl *)v16, pDacl);
    ATL::CSid::CSid((ATL::CSid *)v22, (const struct _SID *)Sid, v5);
    if ( ATL::CDacl::AddAllowedAce((ATL::CDacl *)v16, (const struct ATL::CSid *)v22) )
    {
      if ( InitializeSecurityDescriptor(a3, 1u) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        PACL = ATL::CAcl::GetPACL((ATL::CAcl *)v16);
        AclSize = PACL->AclSize;
        v8 = (ACL *)LocalAlloc(0x40u, PACL->AclSize);
        v9 = v8;
        if ( !v8 )
        {
          Error = -2147024882;
          goto LABEL_18;
        }
        memcpy_0(v8, PACL, AclSize);
        if ( SetSecurityDescriptorDacl(a3, 1, v9, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( SetSecurityDescriptorControl(a3, 0x1000u, 0x1000u) )
          {
            Error = 0;
            goto LABEL_18;
          }
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            goto LABEL_18;
        }
        LocalFree(v9);
      }
    }
LABEL_18:
    ATL::CSid::~CSid((ATL::CSid *)v22);
    ATL::CDacl::~CDacl((ATL::CDacl *)v16);
    goto LABEL_19;
  }
  return (unsigned int)Error;
}
