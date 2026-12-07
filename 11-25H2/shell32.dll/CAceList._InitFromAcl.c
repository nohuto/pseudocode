/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAce@@QEAAPEAXI@Z
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  unsigned int Error; // ebx
  DWORD i; // r14d
  struct _ACE_HEADER *v7; // r12
  HLOCAL *v8; // rax
  HLOCAL *v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  HDPA *v13; // rdx
  unsigned int appended; // eax
  LPVOID pAce; // [rsp+28h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+38h] [rbp-50h]

  if ( CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(this)
    && CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(this + 1)
    && CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(this + 2) )
  {
    Error = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v17 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)pAclInformation )
        {
          return Error;
        }
        pAce = 0LL;
        if ( GetAce(a2, i, &pAce) )
        {
          break;
        }
        Error = ResultFromKnownLastError();
LABEL_21:
        if ( (Error & 0x80000000) != 0 )
        {
          return Error;
        }
      }
      v7 = (struct _ACE_HEADER *)pAce;
      Error = -2147024882;
      v8 = (HLOCAL *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( !v8 )
      {
        return Error;
      }
      *v8 = (HLOCAL)0x80000;
      v8[1] = 0LL;
      v8[2] = 0LL;
      v8[3] = 0LL;
      Error = CAce::InitFromAce((ACCESS_MASK *)v8, v7);
      if ( (Error & 0x80000000) != 0 )
      {
        CAce::`scalar deleting destructor'(v9);
        return Error;
      }
      v10 = *((_DWORD *)v9 + 7);
      v11 = v10 & 0x20;
      if ( (v10 & 0x20) != 0 || (v10 & 1) != 0 )
      {
        v12 = v10 & 1;
        if ( (_DWORD)v11 || !v12 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       this + 2,
                       v9);
LABEL_19:
          Error = appended;
          if ( appended )
          {
            CAce::`scalar deleting destructor'(v9);
          }
          goto LABEL_21;
        }
        v13 = this + 1;
      }
      else
      {
        v13 = this;
      }
      appended = CAceList::_AddExplicitAceToDpa(v11, v13, v9);
      goto LABEL_19;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Error;
}
