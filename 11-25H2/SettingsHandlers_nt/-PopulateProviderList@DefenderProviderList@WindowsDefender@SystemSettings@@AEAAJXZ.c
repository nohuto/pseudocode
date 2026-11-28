/*
 * XREFs of ?PopulateProviderList@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJXZ @ 0x18024ACE0
 * Callers:
 *     ?DoGetValueAsyncWork@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAXXZ @ 0x18024AC10 (-DoGetValueAsyncWork@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?UpdatePillar@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x18024B004 (-UpdatePillar@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::PopulateProviderList(
        SystemSettings::WindowsDefender::DefenderProviderList *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v5; // [rsp+40h] [rbp+10h] BYREF
  int v6; // [rsp+48h] [rbp+18h] BYREF
  int v7; // [rsp+50h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 232) )
  {
    v2 = *((_QWORD *)this + 30);
    v7 = 0;
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 40LL))(v2, 2172LL, &v7);
    v3 = *((_QWORD *)this + 31);
    v5 = 0;
    v6 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)v3 + 24LL))(v3, 100LL, &v6, &v5) >= 0 && !v5 )
      SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(
        this,
        *((struct IDashboard **)this + 30),
        0x800u);
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           800LL,
           &v6,
           &v5) >= 0
      && !v5 )
    {
      SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(
        this,
        *((struct IDashboard **)this + 30),
        0x20u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           200LL,
           &v6,
           &v5) >= 0
      && !v5 )
    {
      SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(this, *((struct IDashboard **)this + 30), 4u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           300LL,
           &v6,
           &v5) >= 0
      && !v5 )
    {
      SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(
        this,
        *((struct IDashboard **)this + 30),
        0x10u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           900LL,
           &v6,
           &v5) >= 0
      && !v5 )
    {
      SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(
        this,
        *((struct IDashboard **)this + 30),
        0x40u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           400LL,
           &v6,
           &v5) >= 0
      && !v5 )
    {
      SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(this, *((struct IDashboard **)this + 30), 8u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           500LL,
           &v6,
           &v5) >= 0
      && !v5 )
    {
      SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(this, 0LL, 0x64u);
    }
  }
  return 0LL;
}
