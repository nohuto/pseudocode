/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        CFontPropertyStg *this,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  PROPID v5; // r8d
  __int128 *v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, ULONG *); // rax
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int128 v19; // [rsp+20h] [rbp-28h] BYREF
  PROPID propid; // [rsp+30h] [rbp-18h]

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*(_QWORD *)(*((_QWORD *)this + 3) + 32LL) )
  {
    return 2147500037LL;
  }
  v6 = (__int128 *)*((_QWORD *)this + 2);
  propid = a2->propid;
  v5 = propid;
  v7 = *v6;
  a3->vt = 8;
  v19 = v7;
  if ( v5 != 2 )
  {
    if ( v5 == 11 )
    {
      if ( !IsEqualGUID(&v19, &PKEY_Copyright) )
      {
        goto LABEL_12;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v9 + 24) + 32LL);
      v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 24LL);
    }
    else
    {
      if ( v5 != 4 || !IsEqualGUID(&v19, &PKEY_FileVersion) )
      {
        goto LABEL_12;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 32LL);
      v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 32LL);
    }
LABEL_29:
    result = v11(v10, &a3->ulVal);
LABEL_30:
    if ( !(_DWORD)result )
    {
      return result;
    }
    goto LABEL_33;
  }
  if ( IsEqualGUID(&v19, &PKEY_Title) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**(_QWORD **)(*(_QWORD *)(v8 + 24) + 32LL)
                                                                        + 16LL))(
               *(_QWORD *)(*(_QWORD *)(v8 + 24) + 32LL),
               a3);
    goto LABEL_30;
  }
LABEL_12:
  if ( v5 == 2 && IsEqualGUID(&v19, PKEY_Fonts_FontEmbeddability) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v13 + 24) + 32LL);
    v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 40LL);
    goto LABEL_29;
  }
  switch ( v5 )
  {
    case 4u:
      if ( IsEqualGUID(&v19, &PKEY_Author) )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v14 + 24) + 32LL);
        v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 48LL);
        goto LABEL_29;
      }
      break;
    case 0xFu:
      if ( IsEqualGUID(&v19, &PKEY_Company) )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v15 + 24) + 32LL);
        v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 56LL);
        goto LABEL_29;
      }
      break;
    case 3u:
      if ( IsEqualGUID(&v19, &PKEY_FileDescription) )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v16 + 24) + 32LL);
        v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 64LL);
        goto LABEL_29;
      }
      if ( IsEqualGUID(&v19, &PKEY_DRM_Description) )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 32LL);
        v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 72LL);
        goto LABEL_29;
      }
      break;
    default:
      if ( v5 == 9 && IsEqualGUID(&v19, &PKEY_Trademarks) )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v18 + 24) + 32LL);
        v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 80LL);
        goto LABEL_29;
      }
      break;
  }
  result = 2147500037LL;
LABEL_33:
  a3->vt = 0;
  return result;
}
