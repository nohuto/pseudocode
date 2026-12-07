/*
 * XREFs of ?AllowNextShowWindow@GamingPosturePositioner@@UEAAXPEAUHWND__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AllowNextShowWindow@AEAPEAUHWND__@@AEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAI@Z
 */

void __fastcall GamingPosturePositioner::AllowNextShowWindow(GamingPosturePositioner *this, __int64 a2, int a3)
{
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  GamingPosturePositionerTelemetryProvider::AllowNextShowWindow<HWND__ * &,unsigned int &>(&v6, &v7);
  *((_QWORD *)this + 137) = a2;
  *((_DWORD *)this + 276) = a3;
  *((_QWORD *)this + 139) = 0LL;
  *((_DWORD *)this + 280) = 0;
}
