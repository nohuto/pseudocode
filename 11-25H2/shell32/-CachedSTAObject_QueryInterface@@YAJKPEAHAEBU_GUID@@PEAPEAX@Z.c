/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1800AF87C
 * Callers:
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE360 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B015C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18054F450 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800AF500 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x1800AF530 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AFAD0 (-QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AFAF0 (-QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(DWORD dwTlsIndex, int *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  CCachedSTAObject *v9; // rsi
  LPVOID Value; // rax
  CRecycleBinManager *v11; // rcx
  __int64 (__fastcall *v12)(CRecycleBinManager *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  CCachedSTAObject *v15; // rax
  CCachedSTAObject *v16; // rax
  CCachedSTAObject *v17; // rbp
  APTTYPE pAptType; // [rsp+28h] [rbp-60h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+2Ch] [rbp-5Ch] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v8 = 1;
  if ( dwTlsIndex != -1 )
  {
    v9 = 0LL;
    if ( a2 )
    {
      *a2 = 0;
      pAptType = APTTYPE_STA;
      pAptQualifier = APTTYPEQUALIFIER_NONE;
      if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
        return 1;
    }
    Value = TlsGetValue(dwTlsIndex);
    if ( Value )
    {
      if ( !*((_DWORD *)Value + 10) )
      {
        v8 = -2147467259;
        if ( a2 )
        {
          *a2 = 0;
          return 1;
        }
LABEL_10:
        if ( v8 >= 0 )
        {
          if ( !v8 )
          {
            *a4 = 0LL;
            v11 = (CRecycleBinManager *)*((_QWORD *)v9 + 4);
            if ( v11 )
            {
              v12 = **(__int64 (__fastcall ***)(CRecycleBinManager *__hidden, const struct _GUID *, void **))v11;
              if ( v12 == CRecycleBinManager::QueryInterface )
              {
                Interface = CRecycleBinManager::QueryInterface(v11, a3, a4);
              }
              else if ( v12 == CThumbnailAdornerFactory::QueryInterface )
              {
                Interface = CThumbnailAdornerFactory::QueryInterface(v11, a3, a4);
              }
              else
              {
                Interface = v12(v11, a3, a4);
              }
              v8 = Interface;
            }
            else
            {
              v8 = 1;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
            operator delete(v9, (const struct std::nothrow_t *)0x30);
          return (unsigned int)v8;
        }
        return 1;
      }
      v8 = 0;
      v9 = (CCachedSTAObject *)Value;
      _InterlockedIncrement((volatile signed __int32 *)Value + 2);
    }
    else
    {
      v15 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v15 && (v16 = CCachedSTAObject::CCachedSTAObject(v15), (v17 = v16) != 0LL) )
      {
        *((_DWORD *)v16 + 6) = dwTlsIndex;
        v8 = CoRegisterInitializeSpy((IInitializeSpy *)v16, (ULARGE_INTEGER *)v16 + 2);
        if ( v8 >= 0 )
        {
          *((_DWORD *)v17 + 10) = 1;
          if ( !CCachedSTAObject::s_hmod )
            GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
          TlsSetValue(dwTlsIndex, v17);
          v9 = v17;
          _InterlockedIncrement((volatile signed __int32 *)v17 + 2);
          v8 = 1;
        }
        CCachedSTAObject::Release(v17);
      }
      else
      {
        v8 = -2147024882;
      }
      if ( v8 < 0 )
        return 1;
    }
    if ( a2 )
      *a2 = 1;
    goto LABEL_10;
  }
  return (unsigned int)v8;
}
