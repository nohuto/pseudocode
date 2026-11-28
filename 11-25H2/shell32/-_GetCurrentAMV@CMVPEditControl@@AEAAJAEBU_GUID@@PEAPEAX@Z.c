/*
 * XREFs of ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D8DD0
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041CC2C (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180421080 (-v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180419970 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180419C98 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180419E60 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18041B8E0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180420170 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentAMV(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v6; // rcx
  int i; // ebx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // r14d
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v13; // esi
  __int64 (__fastcall ***v14)(_QWORD); // rcx
  __int128 v16; // [rsp+30h] [rbp-99h] BYREF
  __int128 v17; // [rsp+40h] [rbp-89h]
  void *v18; // [rsp+50h] [rbp-79h] BYREF
  __int64 v19; // [rsp+58h] [rbp-71h] BYREF
  CMVPToken *v20; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v21[6]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v22; // [rsp+88h] [rbp-41h]
  int v23; // [rsp+C0h] [rbp-9h] BYREF
  int v24; // [rsp+C4h] [rbp-5h] BYREF
  PROPVARIANT pvar; // [rsp+C8h] [rbp-1h] BYREF

  if ( !*((_QWORD *)this + 49) )
  {
    v14 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 47);
    if ( v14 || (v14 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 46)) != 0LL )
    {
      return (unsigned int)(**v14)(v14);
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)-2147467262;
    }
  }
  i = CMVPEditControl::_TokenizeFreeText(this, (int)a2);
  if ( i < 0 )
    return (unsigned int)i;
  v18 = 0LL;
  i = CAggregateMultipleValues_CreateInstance(v6, &v18);
  if ( i < 0 )
    return (unsigned int)i;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  v9 = 0;
  v24 = v8;
  v10 = 0;
  while ( (int)v10 < v8 )
  {
    memset_0(v21, 0, 0x48uLL);
    v11 = *((_QWORD *)this + 49);
    v21[0] = 72;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v11 + 48LL))(v11, v10, v21, 1LL);
    if ( i >= 0 )
    {
      v20 = 0LL;
      i = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v22)(
            v22,
            &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
            &v20);
      if ( i >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        i = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)&v16, (CMVPToken *)((char *)v20 + 56));
        if ( i >= 0 )
        {
          LODWORD(v19) = 0;
          *(_QWORD *)&pvar.vt = 31LL;
          *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)v16;
          i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, &pvar, &v19);
          if ( i
            || (v23 = 0,
                i = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v18 + 104LL))(
                      v18,
                      (unsigned int)v19,
                      &v23),
                i < 0)
            || (v23 & 2) != 0
            || !DWORD1(v17)
            || (i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v18 + 80LL))(v18, &pvar), i < 0) )
          {
            if ( i == 1 )
              goto LABEL_16;
          }
          else
          {
            --v9;
LABEL_16:
            i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v18 + 64LL))(v18, v9, &pvar);
            if ( !i )
            {
              if ( DWORD1(v17) )
                i = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v18 + 112LL))(v18, v9, 2LL);
              ++v9;
            }
          }
          MVPTOKENDATA::Destroy((MVPTOKENDATA *)&v16);
        }
        CMVPToken::Release(v20);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v8 = v24;
    ++v10;
    if ( i < 0 )
      goto LABEL_36;
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 46);
  v19 = 0LL;
  i = (**v12)(v12, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v19);
  if ( i >= 0 )
  {
    v23 = 0;
    v13 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 96LL))(v19, &v23); i >= 0; ++v13 )
    {
      if ( (int)v13 >= v23 )
        break;
      memset(&pvar, 0, sizeof(pvar));
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v19 + 88LL))(v19, v13, &pvar);
      if ( i >= 0 )
      {
        v24 = 0;
        i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, int *))(*(_QWORD *)v18 + 56LL))(v18, &pvar, &v24);
        if ( i == 1 )
        {
          i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v18 + 64LL))(v18, v9, &pvar);
          if ( i >= 0 )
            i = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v18 + 112LL))(v18, v9++, 4LL);
        }
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( i >= 0 )
      i = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v18)(v18, a2, a3);
  }
LABEL_36:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)i;
}
