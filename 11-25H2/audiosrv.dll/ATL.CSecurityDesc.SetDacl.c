/*
 * XREFs of ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callers:
 *     ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 * Callees:
 *     ?AllocateAndInitializeSecurityDescriptor@CSecurityDesc@ATL@@IEAAXXZ
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AtlThrowLastWin32@ATL@@YAXXZ
 *     ?GetLength@CAcl@ATL@@QEBAIXZ
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
 *     ?MakeAbsolute@CSecurityDesc@ATL@@QEAAXXZ
 *     ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CSecurityDesc::SetDacl(PSECURITY_DESCRIPTOR *this, const struct ATL::CDacl *a2, char a3)
{
  PSECURITY_DESCRIPTOR v5; // rcx
  size_t Length; // rbp
  ATL::Checked *v7; // rdi
  const struct _ACL *PACL; // rax
  BOOL v9; // edx
  signed int Error; // ebx
  BOOL bDaclPresent; // [rsp+40h] [rbp+8h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp+18h] BYREF
  PACL pDacl; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(bDaclDefaulted) = a3;
  if ( this[1] )
  {
    ATL::CSecurityDesc::MakeAbsolute(this);
  }
  pDacl = 0LL;
  v5 = this[1];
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
  }
  else
  {
    Length = (unsigned int)ATL::CAcl::GetLength(a2);
    v7 = (ATL::Checked *)malloc(Length);
    if ( !v7 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    PACL = ATL::CAcl::GetPACL(a2);
    ATL::Checked::memcpy_s(v7, (void *)Length, PACL, (void *)Length);
  }
  v9 = *((_BYTE *)a2 + 16) || v7;
  if ( !SetSecurityDescriptorDacl(this[1], v9, (PACL)v7, 0) )
  {
    Error = ATL::AtlHresultFromLastError();
    free(v7);
    ATL::AtlThrowImpl(Error);
  }
  free(pDacl);
}
