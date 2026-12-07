/*
 * XREFs of ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callers:
 *     ?DetermineLowRightsKeySecurityDescriptor@@YAJPEAUHKEY__@@PEAPEAX@Z
 * Callees:
 *     ?AllocateAndInitializeSecurityDescriptor@CSecurityDesc@ATL@@IEAAXXZ
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AtlThrowLastWin32@ATL@@YAXXZ
 *     ?GetLength@CAcl@ATL@@QEBAIXZ
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
 *     ?MakeAbsolute@CSecurityDesc@ATL@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall ATL::CSecurityDesc::SetDacl(PSECURITY_DESCRIPTOR *this, const struct ATL::CDacl *a2, char a3)
{
  PSECURITY_DESCRIPTOR v5; // rcx
  BOOL v6; // ebx
  size_t Length; // r14
  ACL *v8; // rbp
  const struct _ACL *PACL; // rax
  unsigned int v10; // r14d
  signed __int32 Error; // ebx
  BOOL bDaclPresent; // [rsp+50h] [rbp+8h] BYREF
  BOOL bDaclDefaulted; // [rsp+60h] [rbp+18h] BYREF
  PACL pDacl; // [rsp+68h] [rbp+20h] BYREF

  LOBYTE(bDaclDefaulted) = a3;
  if ( this[1] )
  {
    ATL::CSecurityDesc::MakeAbsolute(this);
  }
  v5 = this[1];
  v6 = 0;
  pDacl = 0LL;
  if ( v5 )
  {
    bDaclDefaulted = 0;
    bDaclPresent = 0;
    if ( !GetSecurityDescriptorDacl(v5, &bDaclPresent, &pDacl, &bDaclDefaulted) )
    {
      ATL::AtlThrowLastWin32();
    }
  }
  else
  {
    ATL::CSecurityDesc::AllocateAndInitializeSecurityDescriptor((ATL::CSecurityDesc *)this);
  }
  if ( *((_BYTE *)a2 + 16) || !(*(unsigned int (__fastcall **)(const struct ATL::CDacl *))(*(_QWORD *)a2 + 8LL))(a2) )
  {
    v8 = 0LL;
  }
  else
  {
    Length = (unsigned int)ATL::CAcl::GetLength(a2);
    v8 = (ACL *)malloc(Length);
    if ( !v8 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    PACL = ATL::CAcl::GetPACL(a2);
    if ( Length )
    {
      if ( PACL )
      {
        memcpy_0(v8, PACL, Length);
        v10 = 0;
      }
      else
      {
        memset_0(v8, 0, Length);
        v10 = 22;
        *(_DWORD *)_o__errno() = 22;
        invalid_parameter_noinfo();
      }
      ATL::AtlCrtErrorCheck(v10);
    }
    else
    {
      ATL::AtlCrtErrorCheck(0);
    }
  }
  if ( *((_BYTE *)a2 + 16) || v8 )
  {
    v6 = 1;
  }
  if ( !SetSecurityDescriptorDacl(this[1], v6, v8, 0) )
  {
    Error = ATL::AtlHresultFromLastError();
    free(v8);
    ATL::AtlThrowImpl(Error);
  }
  free(pDacl);
}
