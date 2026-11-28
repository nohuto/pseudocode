/*
 * XREFs of ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x1800B0AD4
 * Callers:
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800B09FC (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800B0A68 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804A72D0 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804A7784 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
        CIndividualConflictFastDataHelper *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  void *v8; // rbx
  __int64 v9; // r14
  __int64 (__fastcall *v10)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD, void **); // rdi
  int v11; // edi
  unsigned __int16 *v12; // rcx
  void *v14; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0LL;
  *a5 = 0LL;
  v9 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v14 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD, void **))(*(_QWORD *)v9 + 64LL);
    CoTaskMemFree(0LL);
    v11 = v10(v9, a2, a3, a4, &v14);
    if ( v11 < 0 )
    {
      v8 = v14;
    }
    else
    {
      v12 = (unsigned __int16 *)v14;
      v14 = 0LL;
      *a5 = v12;
    }
    CoTaskMemFree(v8);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v11;
}
