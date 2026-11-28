/*
 * XREFs of ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x18049264C
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180493984 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180493C64 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PropsToXmlEngine::_GetPropValue(
        __int64 ***this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 **i; // rdi
  int v8; // edx
  unsigned int v9; // r14d
  __int64 *v10; // rcx
  bool v11; // zf
  __int64 v12; // rdx
  __int64 *v13; // rcx
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // rcx
  __int64 *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF

  for ( i = *this; !i[7]; i = (__int64 **)*i )
    ;
  v8 = *((_DWORD *)a2 + 2);
  v9 = 0;
  if ( (unsigned int)(v8 - 3) <= 1 && (v10 = i[5]) != 0LL )
  {
    v11 = *((_DWORD *)a2 + 6) == 1;
    v20 = 0LL;
    if ( v11
      && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v10)(
           v10,
           &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
           &v20) >= 0 )
    {
      v12 = *((_QWORD *)a2 + 4);
      if ( !v12 )
        v12 = *((_QWORD *)a2 + 2);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v20 + 40LL))(v20, v12, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( !a4->vt )
    {
      v13 = i[5];
      v14 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
      v15 = *v13;
      if ( !v14 )
        v14 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, struct tagPROPVARIANT *))(v15 + 24))(
                             v13,
                             v14,
                             a4);
    }
  }
  else if ( (unsigned int)(v8 - 1) <= 1 && (v16 = i[4]) != 0LL )
  {
    v11 = *((_DWORD *)a2 + 6) == 1;
    v20 = 0LL;
    if ( v11
      && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v16)(
           v16,
           &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
           &v20) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v20 + 24LL))(
             v20,
             *((_QWORD *)a2 + 4),
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( !a4->vt )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD, struct tagPROPVARIANT *))(*i[4] + 40))(
                             i[4],
                             *((_QWORD *)a2 + 4),
                             a4);
  }
  else if ( v8 == 5 )
  {
    v18 = i[5];
    if ( v18 )
    {
      if ( a3 )
      {
        v11 = *((_DWORD *)a2 + 6) == 1;
        v20 = 0LL;
        if ( v11
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v18)(
               v18,
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v20) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagPROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
                 v20,
                 a3,
                 a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        if ( !a4->vt )
        {
          v13 = i[5];
          v14 = a3;
          v15 = *v13;
          return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, struct tagPROPVARIANT *))(v15 + 24))(
                                 v13,
                                 v14,
                                 a4);
        }
      }
    }
  }
  return v9;
}
