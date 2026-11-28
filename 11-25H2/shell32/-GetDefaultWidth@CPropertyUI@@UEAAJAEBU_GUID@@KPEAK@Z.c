/*
 * XREFs of ?GetDefaultWidth@CPropertyUI@@UEAAJAEBU_GUID@@KPEAK@Z @ 0x1803F2B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyUI::GetDefaultWidth(CPropertyUI *this, const struct _GUID *a2, DWORD a3, unsigned int *a4)
{
  GUID v4; // xmm0
  HRESULT v6; // ebx
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  PROPERTYKEY v9; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0;
  v4 = *a2;
  v8 = 0LL;
  v9.fmtid = v4;
  v9.pid = a3;
  v6 = PSGetPropertyDescription(&v9, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v8 + 80LL))(v8, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
