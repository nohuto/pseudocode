/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180493130
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x180492880 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180492C60 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x180491F34 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(__int64 ***this, const struct XMLPROP_ITEM *a2)
{
  __int64 **v2; // rdi
  int v4; // esi
  __int64 **v6; // rcx
  int v7; // eax
  XmlToPropsEngine *v8; // rcx
  __int64 v9; // rsi
  int v10; // eax
  const struct _tagpropertykey *v11; // rdx
  struct tagPROPVARIANT *p_pvar; // r8
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  struct tagPROPVARIANT v15; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = *this;
  v4 = 0;
  while ( !v2[7] )
    v2 = (__int64 **)*v2;
  if ( v2[5] && (unsigned int)(*((_DWORD *)a2 + 2) - 3) <= 1 || v2[4] && (unsigned int)(*((_DWORD *)a2 + 2) - 1) <= 1 )
  {
    v6 = this[1];
    memset(&v15, 0, sizeof(v15));
    v15.vt = 31;
    v4 = ((__int64 (__fastcall *)(__int64 **, ULONG *, _QWORD))(*v6)[16])(v6, &v15.ulVal, 0LL);
    if ( v4 >= 0 )
    {
      v7 = *((_DWORD *)a2 + 2);
      v8 = (XmlToPropsEngine *)(unsigned int)(v7 - 1);
      if ( (unsigned int)v8 <= 1 )
      {
        v14 = 0LL;
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[4])(
               v2[4],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v14) >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                  v14,
                  *((_QWORD *)a2 + 4),
                  &v15);
          goto LABEL_23;
        }
        v11 = (const struct _tagpropertykey *)*((_QWORD *)a2 + 4);
        memset(&pvar, 0, sizeof(pvar));
        v4 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(v8, v11, &v15, &pvar);
        if ( v4 >= 0 )
        {
          p_pvar = &v15;
          if ( !v4 )
            p_pvar = &pvar;
          v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct tagPROPVARIANT *))(*v2[4] + 48))(
                 v2[4],
                 *((_QWORD *)a2 + 4),
                 p_pvar);
          PropVariantClear(&pvar);
        }
      }
      else if ( (unsigned int)(v7 - 3) <= 1 )
      {
        v9 = *((_QWORD *)a2 + 4);
        if ( !v9 )
          v9 = *((_QWORD *)a2 + 2);
        v14 = 0LL;
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[5])(
               v2[5],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v14) >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 48LL))(
                  v14,
                  v9,
                  &v15);
LABEL_23:
          v4 = v10;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          return (unsigned int)v4;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, struct tagPROPVARIANT *))(*v2[5] + 32))(
                               v2[5],
                               v9,
                               &v15);
      }
    }
  }
  return (unsigned int)v4;
}
