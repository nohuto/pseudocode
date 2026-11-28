/*
 * XREFs of ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18049DFF0
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18049E2A4 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z @ 0x18049D1FC (-VarTypeFromStringCch@@YAJPEBGHPEAG@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18049E8A0 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18049F07C (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessAttributes(XmlToPropsEngine *this, struct COpenMetadataProp *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int i; // eax
  int v8; // edi
  const WCHAR *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // rdi
  int v14; // eax
  const WCHAR *v15; // r12
  __int64 v16; // rdi
  __int64 *j; // rdi
  PCWSTR psz1; // [rsp+20h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+28h] [rbp-18h] BYREF
  int v20; // [rsp+30h] [rbp-10h] BYREF

  v4 = *((_QWORD *)this + 1);
  v5 = 0;
  v20 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v20);
  v6 = *((_QWORD *)this + 1);
  psz2 = 0LL;
  psz1 = 0LL;
  for ( i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
        ;
        i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1)) )
  {
    v8 = i;
    if ( i )
      break;
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz2,
           0LL) < 0 )
      continue;
    if ( !a2 )
    {
      v15 = psz2;
      v16 = *(_QWORD *)(*(_QWORD *)this + 8LL);
      if ( v16 )
      {
        for ( j = *(__int64 **)(v16 + 32);
              j
           && (*((_DWORD *)j + 2) != 1 || StrCmpIW((PCWSTR)j[2], v15))
           && (*((_DWORD *)j + 2) != 3 || StrCmpIW((PCWSTR)j[2], v15));
              j = (__int64 *)*j )
        {
          ;
        }
        if ( j )
        {
          XmlToPropsEngine::_SaveStringValueIntoPropStore(this, (const struct XMLPROP_ITEM *)j);
          continue;
        }
      }
LABEL_33:
      XmlToPropsEngine::_StoreUnmappedEntity(this, XmlNodeType_Attribute);
      continue;
    }
    if ( StrCmpIW(L"schema", psz2) )
    {
      if ( StrCmpIW(L"name", psz2) )
      {
        if ( StrCmpIW(L"type", psz2) )
          goto LABEL_33;
        if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
               *((_QWORD *)this + 1),
               &psz1,
               0LL) >= 0 )
        {
          v13 = psz1;
          if ( !psz1 || (v14 = lstrlenW(psz1), (int)VarTypeFromStringCch(v13, v14, (unsigned __int16 *)a2 + 4) < 0) )
            *((_WORD *)a2 + 4) = 31;
        }
      }
      else if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                  *((_QWORD *)this + 1),
                  &psz1,
                  0LL) >= 0 )
      {
        v10 = psz1;
        CoTaskMemFree(*(LPVOID *)a2);
        if ( v10 && *v10 )
          _AllocString<CTCoAllocPolicy>(v12, v11, v10, (char **)a2);
        else
          *(_QWORD *)a2 = 0LL;
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
             *((_QWORD *)this + 1),
             &psz1,
             0LL);
      if ( v8 >= 0 && UrlCompareW(psz1, L"http://schemas.microsoft.com/windows/2008/propertynamespace", 0) )
      {
        CoTaskMemFree(*(LPVOID *)a2);
        *(_QWORD *)a2 = 0LL;
        *((_WORD *)a2 + 4) = 31;
        break;
      }
    }
  }
  if ( v8 != 1 )
    return (unsigned int)v8;
  return v5;
}
