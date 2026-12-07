/*
 * XREFs of ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callees:
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFilterControl::_CheckAndApplyFilter(CFilterControl *this)
{
  __int64 v2; // rcx
  unsigned int i; // ebx
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-20h] BYREF
  int v6; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+3Ch] [rbp-14h] BYREF

  v7 = 0;
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v7) >= 0 )
    {
      for ( i = 0; i < v7; ++i )
      {
        v4 = *((_QWORD *)this + 17);
        v5 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               i,
               &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
               &v5) >= 0 )
        {
          v6 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 40LL))(v5, &v6);
          (*(void (**)(void))(*(_QWORD *)v5 + 56LL))();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
    }
  }
  CFilterControl::_ApplyFilters(this);
}
