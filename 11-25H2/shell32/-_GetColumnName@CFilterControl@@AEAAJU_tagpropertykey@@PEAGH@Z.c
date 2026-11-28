/*
 * XREFs of ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x180443B68
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_GetColumnName(CFilterControl *this, struct _tagpropertykey *a2, char *a3)
{
  DWORD pid; // eax
  GUID fmtid; // xmm0
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  GUID v10; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v11; // [rsp+40h] [rbp-C0h]
  _DWORD v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v14[84]; // [rsp+68h] [rbp-98h] BYREF

  pid = a2->pid;
  fmtid = a2->fmtid;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
  v9 = 0LL;
  v11 = pid;
  v10 = fmtid;
  v7 = (**v6)(v6, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &v9);
  if ( v7 >= 0 )
  {
    memset_0(v13, 0, 0xB0uLL);
    v12[0] = 184;
    v12[1] = 8;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, &v10, v12);
    if ( v7 >= 0 )
      v7 = StringCchCopyW(a3, 260LL, (char *)v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
