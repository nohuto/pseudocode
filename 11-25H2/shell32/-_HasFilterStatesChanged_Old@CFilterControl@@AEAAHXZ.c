/*
 * XREFs of ?_HasFilterStatesChanged_Old@CFilterControl@@AEAAHXZ @ 0x180443F48
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_HasFilterStatesChanged_Old(CFilterControl *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+3Ch] [rbp-14h] BYREF
  int v10; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    v8 = 0;
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8) >= 0 )
    {
      while ( !v2 )
      {
        if ( v4 >= v8 )
          break;
        v5 = *((_QWORD *)this + 17);
        v7 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               v4,
               &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
               &v7) < 0 )
          break;
        v10 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 40LL))(v7, &v10);
        v9 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v9);
        LOBYTE(v2) = v10 != v9;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        ++v4;
      }
    }
  }
  return v2;
}
