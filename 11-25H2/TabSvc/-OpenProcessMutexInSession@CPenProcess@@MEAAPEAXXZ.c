/*
 * XREFs of ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ @ 0x1800339A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002DF0 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180003330 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 *     wcscmp_0 @ 0x180037BDE (wcscmp_0.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __fastcall CPenProcess::OpenProcessMutexInSession(CPenProcess *this)
{
  const wchar_t *v2; // rsi
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rax
  HANDLE v6; // rbx
  struct _GUID *v7; // rcx
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      35LL,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  v2 = L"Winlogon";
  v3 = wcscmp_0((const wchar_t *)this + 287, L"Winlogon");
  memset_0(v9, 0, 0x208uLL);
  v4 = *((_DWORD *)this + 12);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
  if ( v3 )
    v2 = L"Default";
  StringCchPrintfW(v9, 260LL, L"%s%s%d", v5, v2, v4);
  v6 = OpenMutexInSession(*((_DWORD *)this + 12), (const WCHAR *)v9);
  if ( v6 )
    goto LABEL_10;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    return v6;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      36LL,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
LABEL_10:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      37LL,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  return v6;
}
