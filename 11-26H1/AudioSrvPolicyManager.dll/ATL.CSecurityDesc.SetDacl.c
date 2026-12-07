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
  size_t Length; // rbp
  ACL *v7; // rdi
  const struct _ACL *PACL; // rax
  unsigned int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  BOOL v13; // edx
  signed __int32 Error; // ebx
  BOOL bDaclPresent; // [rsp+40h] [rbp+8h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp+18h] BYREF
  PACL pDacl; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(bDaclDefaulted) = a3;
  if ( this[1] )
  {
    ATL::CSecurityDesc::MakeAbsolute((ATL::CSecurityDesc *)this);
  }
  v5 = this[1];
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
    v7 = 0LL;
    goto LABEL_18;
  }
  Length = (unsigned int)ATL::CAcl::GetLength(a2);
  v7 = (ACL *)malloc(Length);
  if ( !v7 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  PACL = ATL::CAcl::GetPACL(a2);
  if ( Length )
  {
    if ( !PACL )
    {
      memset_0(v7, 0, Length);
      v9 = 22;
      *(_DWORD *)_o__errno(v11, v10, v12) = 22;
      invalid_parameter_noinfo();
      goto LABEL_16;
    }
    memcpy_0(v7, PACL, Length);
  }
  v9 = 0;
LABEL_16:
  ATL::AtlCrtErrorCheck(v9);
LABEL_18:
  v13 = *((_BYTE *)a2 + 16) || v7;
  if ( !SetSecurityDescriptorDacl(this[1], v13, v7, 0) )
  {
    Error = ATL::AtlHresultFromLastError();
    free(v7);
    ATL::AtlThrowImpl(Error);
  }
  free(pDacl);
}
