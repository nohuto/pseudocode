/*
 * XREFs of ?IsValidSourceResource@CMaskBrush@@CA_NPEBVCResource@@@Z
 * Callers:
 *     ?ProcessSetSource@CMaskBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MASKBRUSH_SETSOURCE@@@Z
 * Callees:
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CLinearGradientBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CMaskBrush::IsValidSourceResource(const struct CResource *a1)
{
  __int64 (__fastcall *v2)(const struct CResource *, __int64); // rax
  char v3; // al
  char v4; // di

  v2 = *(__int64 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL);
  if ( (char *)v2 == (char *)CColorBrush::IsOfType )
  {
    v3 = CColorBrush::IsOfType((__int64)a1, 0x16uLL);
  }
  else if ( (char *)v2 == (char *)CLinearGradientBrush::IsOfType )
  {
    v3 = CLinearGradientBrush::IsOfType((__int64)a1, 22);
  }
  else
  {
    v3 = v2(a1, 22LL);
  }
  v4 = 0;
  if ( v3
    || (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 167LL)
    || (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 71LL)
    || (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 55LL)
    || (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 111LL) )
  {
    return 1;
  }
  return v4;
}
