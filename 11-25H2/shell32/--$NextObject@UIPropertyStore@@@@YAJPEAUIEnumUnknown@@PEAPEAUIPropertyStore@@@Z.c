/*
 * XREFs of ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x1803AAB64
 * Callers:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1803AE594 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805965F0 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall NextObject<IPropertyStore>(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v2 = *a1;
  v6 = 0LL;
  v7 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v2 + 24))(a1, 1LL, &v6, &v7);
  if ( !v4 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(v6, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
