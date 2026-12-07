/*
 * XREFs of ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z
 * Callees:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinBase::_MakeRecycleItem(
        PCWSTR *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        bool a5,
        struct IShellItem **a6)
{
  char v6; // r12
  int v9; // ebx
  signed int NamedSecurityInfoW; // eax
  __int64 v11; // r8
  signed int v12; // edi
  int v13; // r9d
  int Error; // eax
  CRecycleBinBase *v15; // rcx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  PACL pDacl; // [rsp+68h] [rbp-98h] BYREF
  WORD pControl[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwRevision[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR dwItem1[264]; // [rsp+80h] [rbp-80h] BYREF

  v6 = a3;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v9 = CRecycleBinBase::_PreRecycleItem(this, a2, a3, a4, dwItem1);
  if ( v9 >= 0 )
  {
    pDacl = 0LL;
    pSecurityDescriptor = 0LL;
    pControl[0] = 0;
    NamedSecurityInfoW = GetNamedSecurityInfoW(a2, SE_FILE_OBJECT, 4u, 0LL, 0LL, &pDacl, 0LL, &pSecurityDescriptor);
    v12 = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
    {
      v12 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    }
    if ( v12 >= 0 )
    {
      dwRevision[0] = 0;
      GetSecurityDescriptorControl(pSecurityDescriptor, pControl, dwRevision);
    }
    v13 = *((_DWORD *)this + 34);
    if ( v13 || a5 )
    {
      Error = MoveFileWithUsnSourceInfo(a2, (char *)dwItem1, v11, v13);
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
      {
        LocalFree(pSecurityDescriptor);
      }
      if ( v9 < 0 )
      {
        CRecycleBinBase::_RemoveRecycleData(v15, dwItem1);
      }
      return (unsigned int)v9;
    }
LABEL_11:
    if ( v12 >= 0 )
    {
      v15 = (CRecycleBinBase *)pDacl;
      if ( pDacl )
      {
        TreeSetNamedSecurityInfoW(
          dwItem1,
          SE_FILE_OBJECT,
          (pControl[0] & 0x1000) != 0 ? -2147483644 : 536870916,
          0LL,
          0LL,
          pDacl,
          0LL,
          1u,
          (FN_PROGRESS)Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
          ProgressInvokePrePostError,
          0LL);
      }
    }
    if ( *((_DWORD *)this + 15) )
    {
      *((_DWORD *)this + 16) = 1;
    }
    else
    {
      SHChangeNotify((v6 & 0x10) != 0 ? 8 : 2, 5u, dwItem1, 0LL);
    }
    if ( a6 )
    {
      CRecycleBinBase::_GetShellItem((const ITEMIDLIST **)this, dwItem1, a6);
    }
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
