/*
 * XREFs of ?GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800EFC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18004772C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CWindowPropStore::GetValue(HWND *this, const struct _tagpropertykey *a2, struct tagPROPVARIANT *a3)
{
  int result; // eax
  BOOL v7; // esi
  HANDLE PropW; // rax
  int v9; // eax
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF

  result = -2147467261;
  if ( a3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_WindowPropStore_GetValue_Info, a3, 1LL);
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
    result = PSStringFromPropertyKey(a2, psz, 0x32u);
    if ( result >= 0 )
    {
      v10 = 0;
      ppv = 0LL;
      if ( PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &v10);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v7 = v10 == 1;
      PropW = GetPropW(this[3], psz);
      if ( PropW == (HANDLE)4026531840LL )
      {
        a3->vt = 1;
      }
      else if ( (_WORD)PropW && GlobalGetAtomNameW((ATOM)PropW, Buffer, 260) )
      {
        v9 = v7 ? InitPropVariantFromStringAsVector(Buffer, a3) : InitPropVariantFromString(Buffer, a3);
        if ( v9 >= 0 && a3->vt != 1 )
          return PSCoerceToCanonicalValue(a2, a3);
      }
      return 0;
    }
  }
  return result;
}
