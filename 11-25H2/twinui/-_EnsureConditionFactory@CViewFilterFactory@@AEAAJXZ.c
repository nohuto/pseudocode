/*
 * XREFs of ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x1802B0644
 * Callers:
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B0290 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B03D8 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B0478 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CViewFilterFactory::_EnsureConditionFactory(LPVOID *ppv)
{
  HRESULT result; // eax

  result = 0;
  if ( !*ppv )
    return CoCreateInstance(
             &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
             0LL,
             1u,
             &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
             ppv);
  return result;
}
