/*
 * XREFs of ?perform_delayed_initialization@GamingPosturePositioner@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingPosturePositioner::perform_delayed_initialization(GamingPosturePositioner *this)
{
  wil::ActivityThreadWatcher *v2; // rax
  __int64 v3; // rcx
  _BYTE v4[96]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v5[88]; // [rsp+80h] [rbp-58h] BYREF

  v4[80] = 0;
  v2 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v5,
         "perform_delayed_initialization");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v4,
    (__int64)v2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v5);
  if ( (unsigned int)IsGamingFullScreenExperienceActive(v3) )
  {
    GamingPosturePositioner::OnGamingPostureChanged((GamingPosturePositioner *)((char *)this - 80), 1);
    GamingPosturePositioner::HandleViewRecovery((GamingPosturePositioner *)((char *)this - 80));
  }
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v4);
}
