/*
 * XREFs of ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x180443940
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180442400 (-OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180442DB0 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180443C48 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180444310 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x180444950 (-_OnCheckItem@CFilterControl@@AEAAJIH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedCount(CFilterControl *this)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  unsigned int v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rcx
  char v7; // bl
  unsigned int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-20h] BYREF
  int v12; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 17);
  v4 = 0;
  v11 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v11);
    v1 = v11;
  }
  v5 = 0;
  if ( v1 )
  {
    do
    {
      v6 = *((_QWORD *)this + 17);
      v10 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             v5,
             &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
             &v10) >= 0 )
      {
        v12 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 40LL))(v10, &v12);
        v7 = v12;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        v8 = v4 + 1;
        if ( (v7 & 2) == 0 )
          v8 = v4;
        v4 = v8;
      }
      ++v5;
    }
    while ( v5 < v11 );
  }
  return v4;
}
