/*
 * XREFs of ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x18049EA8C
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18049E3D0 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveValueIntoPropStore(
        __int64 ***this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        VARTYPE a4)
{
  __int64 **v4; // rbx
  HRESULT v8; // edi
  __int64 **v9; // rcx
  BOOL v10; // esi
  LARGE_INTEGER v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvarSrc; // [rsp+48h] [rbp-28h] BYREF

  v4 = *this;
  v8 = 0;
  while ( !v4[7] )
    v4 = (__int64 **)*v4;
  if ( v4[5] )
  {
    v9 = this[1];
    v12.QuadPart = 0LL;
    v8 = ((__int64 (__fastcall *)(__int64 **, LARGE_INTEGER *, _QWORD))(*v9)[16])(v9, &v12, 0LL);
    if ( v8 >= 0 )
    {
      v10 = a4 == 31 || a4 == 8;
      memset(&ppropvarDest, 0, sizeof(ppropvarDest));
      if ( v10 )
      {
        ppropvarDest.hVal = v12;
        ppropvarDest.vt = 31;
      }
      else
      {
        *(_QWORD *)&propvarSrc.vt = 31LL;
        *(_OWORD *)&propvarSrc.decVal.Lo32 = (unsigned __int64)v12.QuadPart;
        v8 = PropVariantChangeType(&ppropvarDest, &propvarSrc, 0, a4);
        if ( v8 < 0 )
          return (unsigned int)v8;
      }
      v13 = 0LL;
      if ( *((_DWORD *)a2 + 6) == 1
        && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v4[5])(
             v4[5],
             &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v13) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v13 + 48LL))(
               v13,
               a3,
               &ppropvarDest);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, PROPVARIANT *))(*v4[5] + 32))(
               v4[5],
               a3,
               &ppropvarDest);
      }
      if ( !v10 )
        PropVariantClear(&ppropvarDest);
    }
  }
  return (unsigned int)v8;
}
