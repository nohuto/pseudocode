/*
 * XREFs of ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z @ 0x1804196A0
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x180419538 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18004772C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateUnresolvedConditionRange(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        const unsigned __int16 *a3,
        enum tagCONDITION_OPERATION a4,
        const unsigned __int16 *lpString2,
        const unsigned __int16 *a6,
        struct ICondition **a7)
{
  HRESULT v9; // ebx
  HRESULT inited; // eax
  LPVOID ppv; // [rsp+70h] [rbp-21h] BYREF
  PROPVARIANT ppropvar; // [rsp+78h] [rbp-19h] BYREF
  PCWSTR prgsz[2]; // [rsp+90h] [rbp-1h] BYREF

  ppv = 0LL;
  *a7 = 0LL;
  v9 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v9 >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    if ( CompareStringW(0x7Fu, 0, a3, -1, lpString2, -1) == 2 )
    {
      inited = InitPropVariantFromString(lpString2, &ppropvar);
    }
    else
    {
      prgsz[0] = a3;
      prgsz[1] = lpString2;
      inited = InitPropVariantFromStringVector(prgsz, 2u, &ppropvar);
    }
    v9 = inited;
    if ( inited >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, const struct _tagpropertykey *, _QWORD, PROPVARIANT *, const wchar_t *, const WCHAR *, _QWORD, _QWORD, _QWORD, int, GUID *, struct ICondition **))(*(_QWORD *)ppv + 112LL))(
             ppv,
             a1,
             0LL,
             &ppropvar,
             L"System.StructuredQueryType.DateTime",
             &pszStart,
             0LL,
             0LL,
             0LL,
             8,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a7);
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
