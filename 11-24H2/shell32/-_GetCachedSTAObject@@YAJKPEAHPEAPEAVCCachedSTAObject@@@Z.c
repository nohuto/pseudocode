/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800D3090
 * Callers:
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800D3018 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800D3D80 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x1800D3DB0 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD dwTlsIndex, int *a2, struct CCachedSTAObject **a3)
{
  volatile signed __int32 *Value; // rax
  HRESULT v7; // ebx
  CCachedSTAObject *v9; // rax
  CCachedSTAObject *v10; // rax
  CCachedSTAObject *v11; // rsi
  APTTYPE pAptType; // [rsp+20h] [rbp-38h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-34h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
    pAptType = APTTYPE_STA;
    pAptQualifier = APTTYPEQUALIFIER_NONE;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
      return (unsigned int)-2147467259;
  }
  Value = (volatile signed __int32 *)TlsGetValue(dwTlsIndex);
  if ( Value )
  {
    if ( *((_DWORD *)Value + 10) )
    {
      v7 = 0;
      *a3 = (struct CCachedSTAObject *)Value;
      _InterlockedIncrement(Value + 2);
LABEL_5:
      if ( a2 )
        *a2 = 1;
      return (unsigned int)v7;
    }
    v7 = -2147467259;
    if ( a2 )
      *a2 = 0;
  }
  else
  {
    v9 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 && (v10 = CCachedSTAObject::CCachedSTAObject(v9), (v11 = v10) != 0LL) )
    {
      *((_DWORD *)v10 + 6) = dwTlsIndex;
      v7 = CoRegisterInitializeSpy((IInitializeSpy *)v10, (ULARGE_INTEGER *)v10 + 2);
      if ( v7 >= 0 )
      {
        *((_DWORD *)v11 + 10) = 1;
        if ( !CCachedSTAObject::s_hmod )
          GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        TlsSetValue(dwTlsIndex, v11);
        *a3 = v11;
        _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
        v7 = 1;
      }
      CCachedSTAObject::Release(v11);
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)v7;
}
