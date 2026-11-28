/*
 * XREFs of ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180185514
 * Callers:
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018545C (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v1; // di
  unsigned __int64 v3; // rbx
  unsigned __int64 FileTimeAsULL; // rax

  v1 = 1;
  if ( *((_BYTE *)this + 673) != 1 )
    return 0;
  if ( !*((_QWORD *)this + 85) )
    return 0;
  v3 = *((_QWORD *)this + 85);
  FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( ((FileTimeAsULL - v3) & -(__int64)(v3 < FileTimeAsULL)) > 864000000000LL
                                                               * (unsigned __int64)*((unsigned int *)this + 172) )
    return 0;
  return v1;
}
