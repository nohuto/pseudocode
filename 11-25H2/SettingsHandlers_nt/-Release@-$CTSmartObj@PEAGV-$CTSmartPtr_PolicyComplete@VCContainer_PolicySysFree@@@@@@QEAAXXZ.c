/*
 * XREFs of ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x18010EDDC
 * Callers:
 *     ??1?$CTSmartPtr@GVCContainer_PolicySysFree@@@@QEAA@XZ @ 0x18010E6CC (--1-$CTSmartPtr@GVCContainer_PolicySysFree@@@@QEAA@XZ.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x18010FC08 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(OLECHAR **a1)
{
  OLECHAR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    SysFreeString(v1);
}
