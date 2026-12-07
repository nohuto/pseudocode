/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ
 * Callees:
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z
 *     ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ
 *     ?SetUsnSource@CRecycleBinBase@@UEAAJK@Z
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_InsertPtr
 */

__int64 __fastcall CRecycleBinManager::_CreateRecycleBin(
        __int64 a1,
        const struct _GUID *a2,
        const WCHAR *a3,
        void **a4)
{
  unsigned int v6; // esi
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, unsigned int, const WCHAR *); // rax
  int v10; // eax
  HRESULT (__fastcall *v11)(CRecycleBinBase *, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(CRecycleBinBase *, int); // rax
  int v15; // eax
  void (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(CRecycleBinBase *, int); // rax
  void (*v19)(void); // rax
  void *v21; // rcx
  void *p; // [rsp+20h] [rbp-28h] BYREF
  CRecycleBinBase *v23; // [rsp+28h] [rbp-20h] BYREF

  p = 0LL;
  v6 = (unsigned int)a2;
  v8 = CRecycleBinBase::CreateInstance((struct IUnknown *)a1, a2, &p);
  if ( v8 >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, unsigned int, const WCHAR *))(*(_QWORD *)p + 136LL);
    if ( v9 == CRecycleBinBase::Initialize )
    {
      v10 = CRecycleBinBase::Initialize((__int64)p, v6, a3);
    }
    else
    {
      v10 = v9((__int64)p, v6, a3);
    }
    v8 = v10;
    if ( v10 >= 0 )
    {
      v23 = 0LL;
      v11 = **(HRESULT (__fastcall ***)(CRecycleBinBase *, const struct _GUID *, void **))p;
      v12 = v11 == CRecycleBinBase::QueryInterface
          ? CRecycleBinBase::QueryInterface(
              (CRecycleBinBase *)p,
              &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
              (void **)&v23)
          : v11((CRecycleBinBase *)p, &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41, (void **)&v23);
      if ( v12 < 0 )
      {
        goto LABEL_13;
      }
      v13 = *(unsigned int *)(a1 + 60);
      v14 = *(__int64 (__fastcall **)(CRecycleBinBase *, int))(*(_QWORD *)v23 + 24LL);
      v15 = v14 == CRecycleBinBase::SetUsnSource ? CRecycleBinBase::SetUsnSource(v23, v13) : v14(v23, v13);
      v8 = v15;
      v16 = *(void (**)(void))(*(_QWORD *)v23 + 16LL);
      if ( (char *)v16 == (char *)CRecycleBinBase::Release )
      {
        CRecycleBinBase::Release((__int64)v23);
      }
      else
      {
        v16();
      }
      if ( v8 >= 0 )
      {
LABEL_13:
        if ( DPA_InsertPtr(*(HDPA *)(a1 + 120), 0x7FFFFFFF, p) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
          v17 = *(unsigned int *)(a1 + 20);
          v18 = *(__int64 (__fastcall **)(CRecycleBinBase *, int))(*(_QWORD *)p + 80LL);
          if ( v18 == CRecycleBinBase::SuspendUpdating )
          {
            CRecycleBinBase::SuspendUpdating((CRecycleBinBase *)p, v17);
          }
          else
          {
            v18((CRecycleBinBase *)p, v17);
          }
          if ( a4 )
          {
            v21 = p;
            *a4 = p;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 8LL))(v21);
          }
        }
      }
    }
    v19 = *(void (**)(void))(*(_QWORD *)p + 16LL);
    if ( (char *)v19 == (char *)CRecycleBinBase::Release )
    {
      CRecycleBinBase::Release((CRecycleBinBase *)p);
    }
    else
    {
      v19();
    }
  }
  return (unsigned int)v8;
}
