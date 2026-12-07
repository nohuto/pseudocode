/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CRecycleBinManager_CreateInstance
 * Callees:
 *     ??0CCachedSTAObject@@QEAA@XZ
 *     ??0CRecycleBinManager@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CCachedSTAObject@@UEAAKXZ
 *     ?Release@CRecycleBinManager@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  DWORD v6; // edi
  int v7; // esi
  int v8; // ebx
  volatile signed __int32 *v9; // rbp
  volatile signed __int32 *Value; // rax
  CRecycleBinManager *v11; // rcx
  HRESULT (__fastcall *v12)(CThumbnailAdornerFactory *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  void *v14; // rax
  CRecycleBinManager *v15; // rdi
  CCachedSTAObject *v17; // rax
  ULARGE_INTEGER *v18; // rax
  volatile signed __int32 *v19; // rsi
  void (*v20)(void); // rax
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  APTTYPE pAptType; // [rsp+28h] [rbp-40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+2Ch] [rbp-3Ch] BYREF

  *a3 = 0LL;
  v6 = g_tlsRecycleBin;
  if ( g_tlsRecycleBin == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsRecycleBin, L"RecycleBin");
    v6 = g_tlsRecycleBin;
  }
  *a3 = 0LL;
  v7 = 0;
  v8 = 1;
  if ( v6 == -1 )
  {
LABEL_17:
    if ( v8 != 1 )
    {
      return (unsigned int)v8;
    }
    goto LABEL_18;
  }
  v9 = 0LL;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
  {
    Value = (volatile signed __int32 *)TlsGetValue(v6);
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        v8 = 0;
        v9 = Value;
        _InterlockedIncrement(Value + 2);
LABEL_10:
        v7 = 1;
        if ( !v8 )
        {
          *a3 = 0LL;
          v11 = (CRecycleBinManager *)*((_QWORD *)v9 + 4);
          if ( v11 )
          {
            v12 = **(HRESULT (__fastcall ***)(CThumbnailAdornerFactory *, const struct _GUID *, void **))v11;
            if ( v12 == CRecycleBinManager::QueryInterface )
            {
              Interface = CRecycleBinManager::QueryInterface(v11, a2, a3);
            }
            else if ( v12 == CThumbnailAdornerFactory::QueryInterface )
            {
              Interface = CThumbnailAdornerFactory::QueryInterface(v11, a2, a3);
            }
            else
            {
              Interface = v12(v11, a2, a3);
            }
            v8 = Interface;
          }
          else
          {
            v8 = 1;
          }
        }
        if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
        {
          operator delete((void *)v9, (const struct std::nothrow_t *)0x30);
        }
        goto LABEL_17;
      }
    }
    else
    {
      v17 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v17
        && (v18 = (ULARGE_INTEGER *)CCachedSTAObject::CCachedSTAObject(v17),
            (v19 = (volatile signed __int32 *)v18) != 0LL) )
      {
        v8 = CCachedSTAObject::InitializeCachedObject(v18, v6);
        if ( v8 >= 0 )
        {
          TlsSetValue(v6, (LPVOID)v19);
          v9 = v19;
          _InterlockedIncrement(v19 + 2);
          v8 = 1;
        }
        CCachedSTAObject::Release((CCachedSTAObject *)v19);
      }
      else
      {
        v8 = -2147024882;
      }
      v7 = 0;
      if ( v8 >= 0 )
      {
        goto LABEL_10;
      }
    }
  }
LABEL_18:
  if ( a1 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v14 = operator new(0x80uLL);
    ppv = v14;
    if ( v14 )
    {
      v15 = CRecycleBinManager::CRecycleBinManager((CRecycleBinManager *)v14);
    }
    else
    {
      v15 = 0LL;
    }
    if ( v15 )
    {
      v8 = CRecycleBinManager::_Initialize(v15);
      if ( v8 >= 0 )
      {
        if ( v7 )
        {
          ppv = 0LL;
          if ( QISearch(v15, &stru_180616960, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            v20 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
            if ( (char *)v20 == (char *)CRecycleBinManager::Release )
            {
              CRecycleBinManager::Release((CRecycleBinManager *)ppv);
            }
            else
            {
              v20();
            }
          }
        }
        v8 = QISearch(v15, &stru_180616960, a2, a3);
      }
      CRecycleBinManager::Release(v15);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
