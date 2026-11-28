/*
 * XREFs of ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801C9570
 * Callers:
 *     ??R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ @ 0x1802DC1A4 (--R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ.c)
 *     ??R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ @ 0x1802DC350 (--R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x18051F168 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z @ 0x18051F50C (-_GetExistingDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x18051F5C4 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 *     __lambda_cabce5c62f950e0af634f5d6b72bfafb_::operator()_::_1_::catch$12 @ 0x18060572E (__lambda_cabce5c62f950e0af634f5d6b72bfafb_--operator()_--_1_--catch$12.c)
 * Callees:
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1801BB8D8 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 */

_QWORD *__fastcall std::weak_ptr<CompositionDevice>::lock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  std::_Ref_count_base *v3; // rcx
  _QWORD *v4; // r9

  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = a2;
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 && std::_Ref_count_base::_Incref_nz(v3) )
  {
    *v2 = *v4;
    v2[1] = v4[1];
  }
  return v2;
}
