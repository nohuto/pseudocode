/*
 * XREFs of ?GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ @ 0x180138550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180138F80 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetSettingsCollection(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        __int64 a2)
{
  bool v3; // zf
  int refreshed; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusAppList *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    a2);
  v3 = *(_DWORD *)(*((_QWORD *)this + 11) + 24LL) == 2;
  *((_BYTE *)this + 256) = 1;
  *((_BYTE *)this + 257) = v3;
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
  v5 = refreshed;
  if ( refreshed >= 0 )
  {
    (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusAppList *, _QWORD))(*(_QWORD *)this + 168LL))(
      this,
      0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)refreshed);
    return v5;
  }
}
