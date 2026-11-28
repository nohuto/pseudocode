/*
 * XREFs of ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1805349B0
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18052BBB4 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18052C3EC (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18001B940 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::SetLibraryLocations(
        CSaveLocationsTask *this,
        struct IUnknown *a2,
        int a3,
        int a4)
{
  __int64 result; // rax

  result = CMarshaledInterface::Marshal((__int64 *)this + 6, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2, 1);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 16) = a3;
    *((_DWORD *)this + 17) = a4;
    *((_DWORD *)this + 14) |= 1u;
  }
  return result;
}
