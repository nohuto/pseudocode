/*
 * XREFs of ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18038733C
 * Callers:
 *     ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x180387DC0 (-s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z.c)
 * Callees:
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801C6544 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x18022ADE4 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180232E28 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18024FB3C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18024FC54 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUdfFormatter::FormatThreadProc(CUdfFormatter *this)
{
  __int64 *v2; // rdi
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  v2 = (__int64 *)((char *)this + 8);
  if ( (int)StuffFormatInfoPtr(this) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 56LL))(
      *((_QWORD *)this + 2),
      0LL,
      100LL,
      0LL,
      *(_QWORD *)(*v2 + 688),
      0LL,
      1LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
    CFormatEngine::ExecuteFormat(
      *v2,
      *(_DWORD *)(*v2 + 840),
      *(_DWORD *)(*v2 + 696),
      (__int64)L"UDF",
      (__int64)&CUdfFormatter::s_FormatCallback);
    UnstuffFormatInfoPtr();
  }
  if ( *(_DWORD *)(*v2 + 124) )
    CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)this, 1);
  PathBuildRootW(&pszRoot, *(_DWORD *)this);
  if ( pszRoot )
    CDBurn_OnMediaChange(1, &pszRoot);
  PostThreadMessageW(*((_DWORD *)this + 6), 0x12u, 0LL, 0LL);
  return 0LL;
}
