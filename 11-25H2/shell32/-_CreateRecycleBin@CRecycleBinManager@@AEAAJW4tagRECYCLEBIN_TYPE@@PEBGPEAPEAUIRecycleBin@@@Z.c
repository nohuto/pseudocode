/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800725F4
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180072424 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x18012674C (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180126868 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800727C4 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180072C70 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180072E30 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073010 (-QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetUsnSource@CRecycleBinBase@@UEAAJK@Z @ 0x180073030 (-SetUsnSource@CRecycleBinBase@@UEAAJK@Z.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x1801AE690 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x180498D10 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::_CreateRecycleBin(__int64 a1, const struct _GUID *a2, __int64 a3, void **a4)
{
  unsigned int v6; // esi
  int v8; // ebx
  __int64 (__fastcall *v9)(void *, _QWORD, __int64); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(CRecycleBinBase *__hidden, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(CRecycleBinBase *__hidden, unsigned int); // rax
  int v15; // eax
  void (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(CRecycleBinBase *__hidden, int); // rax
  void (*v19)(void); // rax
  void *v21; // rcx
  void *p; // [rsp+20h] [rbp-28h] BYREF
  CRecycleBinBase *v23; // [rsp+28h] [rbp-20h] BYREF

  p = 0LL;
  v6 = (unsigned int)a2;
  v8 = CRecycleBinBase::CreateInstance((struct IUnknown *)a1, a2, &p);
  if ( v8 >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)p + 136LL);
    if ( (char *)v9 == (char *)CRecycleBinBase::Initialize )
      v10 = CRecycleBinBase::Initialize(p, v6, a3);
    else
      v10 = v9(p, v6, a3);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v23 = 0LL;
      v11 = **(__int64 (__fastcall ***)(CRecycleBinBase *__hidden, const struct _GUID *, void **))p;
      v12 = v11 == CRecycleBinBase::QueryInterface
          ? CRecycleBinBase::QueryInterface(
              (CRecycleBinBase *)p,
              &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
              (void **)&v23)
          : v11((CRecycleBinBase *)p, &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41, (void **)&v23);
      if ( v12 < 0 )
        goto LABEL_13;
      v13 = *(unsigned int *)(a1 + 60);
      v14 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, unsigned int))(*(_QWORD *)v23 + 24LL);
      v15 = v14 == CRecycleBinBase::SetUsnSource ? CRecycleBinBase::SetUsnSource(v23, v13) : v14(v23, v13);
      v8 = v15;
      v16 = *(void (**)(void))(*(_QWORD *)v23 + 16LL);
      if ( (char *)v16 == (char *)CRecycleBinBase::Release )
        CRecycleBinBase::Release();
      else
        v16();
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
          v18 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, int))(*(_QWORD *)p + 80LL);
          if ( v18 == CRecycleBinBase::SuspendUpdating )
            CRecycleBinBase::SuspendUpdating((CRecycleBinBase *)p, v17);
          else
            v18((CRecycleBinBase *)p, v17);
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
      CRecycleBinBase::Release((CRecycleBinBase *)p);
    else
      v19();
  }
  return (unsigned int)v8;
}
