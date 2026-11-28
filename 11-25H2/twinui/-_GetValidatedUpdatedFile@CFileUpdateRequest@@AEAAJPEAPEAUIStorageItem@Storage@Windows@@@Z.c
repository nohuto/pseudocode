/*
 * XREFs of ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1802A6AE0
 * Callers:
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1802A74D0 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029CAAC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFileUpdateRequest::_GetValidatedUpdatedFile(
        CFileUpdateRequest *this,
        struct Windows::Storage::IStorageItem **a2)
{
  struct Windows::Storage::IStorageItem **v2; // r12
  __int64 v4; // rcx
  int ShellItemFromStorageItem; // ebx
  char v6; // bl
  BOOL v7; // ebx
  HRESULT v8; // esi
  LPITEMIDLIST v9; // r13
  unsigned int v10; // r15d
  _UNKNOWN **v11; // r14
  LPITEMIDLIST v12; // r12
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF
  LPITEMIDLIST v15; // [rsp+38h] [rbp-10h]
  int v16; // [rsp+90h] [rbp+48h] BYREF
  struct Windows::Storage::IStorageItem **v17; // [rsp+98h] [rbp+50h]
  IUnknown *punk; // [rsp+A0h] [rbp+58h] BYREF
  LPITEMIDLIST v19; // [rsp+A8h] [rbp+60h] BYREF

  v17 = a2;
  v2 = a2;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    return (unsigned int)CStorageItem_GetValidatedStorageItem(v4, *((_QWORD *)this + 12), a2);
  }
  else
  {
    punk = 0LL;
    v16 = 0;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                (Microsoft::WRL::Details::WeakReferenceImpl **)this + 9,
                (__int64 *)&punk) < 0
      || ((int (__fastcall *)(IUnknown *, int *))punk->__vftable[6].Release)(punk, &v16) < 0
      || (v6 = 1, v16) )
    {
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( v6 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                   *((_QWORD *)this + 10),
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &punk);
      if ( ShellItemFromStorageItem >= 0 )
      {
        v7 = 0;
        v16 = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, int *))(**((_QWORD **)this + 15) + 56LL))(
               *((_QWORD *)this + 15),
               punk,
               0x80000000LL,
               &v16);
        if ( !v8 )
        {
          ppidl = 0LL;
          v8 = SHGetIDListFromObject(*((IUnknown **)this + 15), &ppidl);
          if ( v8 >= 0 )
          {
            v19 = 0LL;
            v8 = SHGetIDListFromObject(punk, &v19);
            if ( v8 >= 0 )
            {
              v9 = v19;
              v15 = ppidl;
              v7 = ILIsEqual(ppidl, v19);
              if ( v7 )
              {
                v7 = 1;
                v10 = 0;
                v11 = &off_1803F44A8;
                v12 = v15;
                do
                {
                  if ( !v7 )
                    break;
                  if ( *((_DWORD *)v11 + 2) )
                    v7 = ((__int64 (__fastcall *)(LPITEMIDLIST, LPITEMIDLIST, _QWORD))*v11)(
                           v12,
                           v9,
                           *((unsigned int *)v11 - 2)) == 0;
                  ++v10;
                  v11 += 3;
                }
                while ( v10 < 9 );
                v2 = v17;
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
        }
        if ( v8 < 0 || v7 )
          ShellItemFromStorageItem = -2147467259;
        else
          ShellItemFromStorageItem = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Storage::IStorageItem **))this
                                        + 10))(
                                       *((_QWORD *)this + 10),
                                       &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                                       v2);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ShellItemFromStorageItem;
}
