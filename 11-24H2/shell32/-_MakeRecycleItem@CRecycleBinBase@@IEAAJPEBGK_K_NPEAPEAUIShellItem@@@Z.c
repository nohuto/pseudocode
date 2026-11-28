/*
 * XREFs of ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1800479F8
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x1801BD6A0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180046740 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x180047C7C (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x180047D24 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180164AE4 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_MakeRecycleItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int64 a4,
        bool a5,
        struct IShellItem **a6)
{
  int v9; // ebx
  signed int NamedSecurityInfoW; // eax
  unsigned int v11; // r8d
  signed int v12; // edi
  unsigned int v13; // r9d
  signed int Error; // eax
  CRecycleBinBase *v15; // rcx
  PACL *ppDacl; // [rsp+28h] [rbp-D8h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  PACL pDacl; // [rsp+68h] [rbp-98h] BYREF
  WORD pControl[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwRevision[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR dwItem1[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v9 = CRecycleBinBase::_PreRecycleItem(this, a2, a3, a4, dwItem1, (unsigned __int64)ppDacl);
  if ( v9 >= 0 )
  {
    pDacl = 0LL;
    pSecurityDescriptor = 0LL;
    pControl[0] = 0;
    NamedSecurityInfoW = GetNamedSecurityInfoW(a2, SE_FILE_OBJECT, 4u, 0LL, 0LL, &pDacl, 0LL, &pSecurityDescriptor);
    v12 = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
      v12 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    if ( v12 >= 0 )
    {
      dwRevision[0] = 0;
      GetSecurityDescriptorControl(pSecurityDescriptor, pControl, dwRevision);
    }
    v13 = *((_DWORD *)this + 34);
    if ( v13 || a5 )
    {
      Error = MoveFileWithUsnSourceInfo(a2, dwItem1, v11, v13);
    }
    else
    {
      if ( MoveFileExW(a2, dwItem1, 2u) )
      {
        v9 = 0;
        goto LABEL_11;
      }
      Error = ResultFromKnownLastError();
    }
    v9 = Error;
    if ( Error < 0 )
    {
LABEL_16:
      if ( v12 >= 0 )
        LocalFree(pSecurityDescriptor);
      if ( v9 < 0 )
        CRecycleBinBase::_RemoveRecycleData(v15, dwItem1);
      return (unsigned int)v9;
    }
LABEL_11:
    if ( v12 >= 0 )
    {
      v15 = (CRecycleBinBase *)pDacl;
      if ( pDacl )
        TreeSetNamedSecurityInfoW(
          dwItem1,
          SE_FILE_OBJECT,
          (pControl[0] & 0x1000) != 0 ? -2147483644 : 536870916,
          0LL,
          0LL,
          pDacl,
          0LL,
          1u,
          Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
          ProgressInvokePrePostError,
          0LL);
    }
    if ( *((_DWORD *)this + 15) )
      *((_DWORD *)this + 16) = 1;
    else
      SHChangeNotify((a3 & 0x10) != 0 ? 8 : 2, 5u, dwItem1, 0LL);
    if ( a6 )
      CRecycleBinBase::_GetShellItem((const ITEMIDLIST **)this, dwItem1, a6);
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
