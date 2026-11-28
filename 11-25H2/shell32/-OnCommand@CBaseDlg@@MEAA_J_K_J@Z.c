/*
 * XREFs of ?OnCommand@CBaseDlg@@MEAA_J_K_J@Z @ 0x1804C4B00
 * Callers:
 *     ?OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804B1600 (-OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseDlg::OnCommand(CBaseDlg *this, unsigned __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v2 = 0LL;
  v3 = (unsigned int)(unsigned __int16)a2 - 1;
  if ( (unsigned __int16)a2 == 1 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, unsigned __int64, __int64, _QWORD))(*(_QWORD *)this + 40LL))(
             this,
             a2 >> 16,
             v3,
             0LL);
  if ( (unsigned __int16)a2 == 2 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, unsigned __int64, __int64, _QWORD))(*(_QWORD *)this + 48LL))(
             this,
             a2 >> 16,
             v3,
             0LL);
  return v2;
}
