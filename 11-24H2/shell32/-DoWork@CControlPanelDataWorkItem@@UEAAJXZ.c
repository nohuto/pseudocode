/*
 * XREFs of ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18035AE50
 * Callers:
 *     <none>
 * Callees:
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800C4284 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800C4660 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18035D0F0 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18035D280 (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::DoWork(CControlPanelDataWorkItem *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ecx
  unsigned int SlowData; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edi
  __int64 v7; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
      v2,
      L"ControlPanelDataWorkItem",
      0LL,
      0LL);
  v3 = *((_DWORD *)this + 30);
  if ( v3 )
    GIT_RegisterProgress(v3, &GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0LL);
  if ( *((_BYTE *)this + 88) )
    SlowData = CControlPanelDataWorkItem::_LoadSlowData(this);
  else
    SlowData = CControlPanelDataWorkItem::_LoadFastData(this);
  v5 = *((_DWORD *)this + 30);
  v6 = SlowData;
  if ( v5 )
    GIT_UnregisterProgress(v5, &GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0);
  v7 = *((_QWORD *)this + 16);
  if ( v7 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(
      v7,
      L"ControlPanelDataWorkItem",
      0LL,
      1LL);
  return v6;
}
