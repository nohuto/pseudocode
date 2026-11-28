/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180124D30
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180295D64 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18003F53C (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180124EE0 (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ?Create@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z @ 0x1801250A4 (-Create@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x180171894 (--_GCAce@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  unsigned int Error; // ebx
  DWORD i; // r14d
  struct _ACE_HEADER *v7; // r12
  CAce *v8; // rax
  CAce *v9; // rsi
  unsigned int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  HDPA *v14; // rdx
  unsigned int appended; // eax
  unsigned int v16; // edx
  LPVOID pAce; // [rsp+28h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+30h] [rbp-58h] BYREF
  int v19; // [rsp+38h] [rbp-50h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create)()
    && (unsigned int)CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(this + 1)
    && (unsigned int)CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(this + 2) )
  {
    Error = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v19 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)pAclInformation )
          return Error;
        pAce = 0LL;
        if ( GetAce(a2, i, &pAce) )
          break;
        Error = ResultFromKnownLastError();
LABEL_21:
        if ( (Error & 0x80000000) != 0 )
          return Error;
      }
      v7 = (struct _ACE_HEADER *)pAce;
      Error = -2147024882;
      v8 = (CAce *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( !v8 )
        return Error;
      *(_QWORD *)v8 = 0x80000LL;
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 0LL;
      Error = CAce::InitFromAce(v8, v7);
      if ( (Error & 0x80000000) != 0 )
      {
        CAce::`scalar deleting destructor'(v9, v10);
        return Error;
      }
      v11 = *((_DWORD *)v9 + 7);
      v12 = v11 & 0x20;
      if ( (v11 & 0x20) != 0 || (v11 & 1) != 0 )
      {
        v13 = v11 & 1;
        if ( (_DWORD)v12 || !v13 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       this + 2,
                       v9);
LABEL_19:
          Error = appended;
          if ( appended )
            CAce::`scalar deleting destructor'(v9, v16);
          goto LABEL_21;
        }
        v14 = this + 1;
      }
      else
      {
        v14 = this;
      }
      appended = CAceList::_AddExplicitAceToDpa(v12, v14, v9);
      goto LABEL_19;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Error;
}
