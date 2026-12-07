/*
 * XREFs of ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ
 * Callers:
 *     ?v_GetIndexFromValue@CEnumeratedDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z
 *     ?v_GetTextFromIndex@CEnumeratedDropListControl@@MEAAJIPEAPEAG@Z
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z
 *     ?v_GetValueFromIndex@CEnumeratedDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumeratedDropListControl::_EnsurePropEnumTypeList(CEnumeratedDropListControl *this)
{
  __int64 v1; // r9
  __int64 result; // rax

  v1 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v1 )
  {
    if ( *((_QWORD *)this + 46) )
    {
      return 0LL;
    }
    else
    {
      return (*(__int64 (__fastcall **)(_QWORD, GUID *))(*(_QWORD *)v1 + 160LL))(
               *((_QWORD *)this + 11),
               &GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6);
    }
  }
  return result;
}
