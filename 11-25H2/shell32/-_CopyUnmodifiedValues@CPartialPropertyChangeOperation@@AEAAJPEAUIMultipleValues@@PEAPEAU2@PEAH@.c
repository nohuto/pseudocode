/*
 * XREFs of ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18041BD54
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180419880 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2F80 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::_CopyUnmodifiedValues(
        CPartialPropertyChangeOperation *this,
        struct IMultipleValues *a2,
        struct IMultipleValues **a3,
        int *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  struct IMultipleValues *v14; // rax
  void *v16; // [rsp+20h] [rbp-40h] BYREF
  int v17; // [rsp+28h] [rbp-38h] BYREF
  int v18; // [rsp+2Ch] [rbp-34h] BYREF
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v8 = CMultipleValues_CreateInstance(
         0LL,
         (const struct _tagpropertykey *)((char *)this + 32),
         &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
         &v16);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(_QWORD *)a2;
  v18 = 0;
  v10 = 0;
  v8 = (*(__int64 (__fastcall **)(struct IMultipleValues *, int *))(v9 + 96))(a2, &v18);
  if ( v8 < 0 )
    goto LABEL_16;
  while ( (int)v10 < v18 )
  {
    v11 = *(_QWORD *)a2;
    memset(&pvar, 0, sizeof(pvar));
    v8 = (*(__int64 (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(v11 + 88))(a2, v10, &pvar);
    if ( v8 >= 0 )
    {
      v12 = *((_QWORD *)this + 3);
      v19 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, PROPVARIANT *, unsigned int *))(*(_QWORD *)v12 + 56LL))(
             v12,
             &pvar,
             &v19) )
      {
        v13 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v16 + 72LL))(v16, &pvar);
LABEL_11:
        v8 = v13;
      }
      else
      {
        v17 = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 3) + 104LL))(
               *((_QWORD *)this + 3),
               v19,
               &v17);
        if ( (v17 & 2) == 0 && (v17 & 4) == 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v16 + 72LL))(v16, &pvar);
          if ( v8 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v16 + 96LL))(v16, a4);
            goto LABEL_11;
          }
        }
      }
      PropVariantClear(&pvar);
    }
    ++v10;
    if ( v8 < 0 )
      goto LABEL_16;
  }
  v14 = (struct IMultipleValues *)v16;
  v16 = 0LL;
  *a3 = v14;
LABEL_16:
  SafeRelease<IViewSettings>((__int64 *)&v16);
  return (unsigned int)v8;
}
