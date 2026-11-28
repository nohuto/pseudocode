/*
 * XREFs of ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180438BDC
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180436F10 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180437BC0 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x1804389C4 (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x18043911C (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x180439154 (-_ShowIncrementalProgress@CFilterControl@@AEAAJXZ.c)
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x180439288 (-_UncheckAllFilters@CFilterControl@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_InsertFilters(CFilterControl *this, int a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edi
  int inserted; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int v20; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v22; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v23[16]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &FilterControl_InsertFilters_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  v5 = *((_QWORD *)this + 8);
  v6 = -2147418113;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, 1LL, 0LL);
    v7 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 1LL);
    v8 = *((_QWORD *)this + 17);
    v20 = 0;
    if ( v8 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v20);
      if ( v6 >= 0 )
      {
        if ( v20 )
        {
          *((_DWORD *)this + 9) |= 1u;
          v10 = 0;
          do
          {
            inserted = CFilterControl::_InsertFilter(this, v10++, v9);
            v6 = inserted;
          }
          while ( v10 < v20 );
        }
      }
    }
    if ( *((_QWORD *)this + 12) )
    {
      if ( *((_DWORD *)this + 41) )
      {
        CFilterControl::_UncheckAllFilters(this);
      }
      else
      {
        v12 = *((_QWORD *)this + 8);
        v21 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v12 + 72LL))(v12, 1LL, 1LL, &v21) >= 0
          && v21 )
        {
          if ( IsEqualGUID((const GUID *)this + 5, &CLSID_DocPropCalendarControl) )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD))(**((_QWORD **)this + 8) + 88LL))(
              *((_QWORD *)this + 8),
              0LL,
              0LL,
              0xFFFFFFFFLL,
              0);
          CFilterControl::_ResetPropCtrlValue(this);
        }
      }
    }
    if ( a2 )
      CFilterControl::_ShowIncrementalProgress(this);
    v13 = *((_QWORD *)this + 8);
    v22 = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v13 + 72LL))(
            v13,
            1LL,
            0LL,
            &v22);
    v16 = v22;
    if ( v14 >= 0 && !v22 )
    {
      *((_DWORD *)this + 9) &= ~1u;
      *((_DWORD *)this + 33) = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v15, (__int64)&FilterControl_InsertFilters_Info, v16);
    if ( (*((_BYTE *)this + 40) & 4) == 0 )
    {
      if ( v20 )
        v17 = 0LL;
      else
        v17 = 0xFFFFFFFFLL;
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
        *((_QWORD *)this + 8),
        1LL,
        v17);
    }
    v18 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 112LL))(v18, 1LL, 1LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, &FilterControl_InsertFilters_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  return (unsigned int)v6;
}
