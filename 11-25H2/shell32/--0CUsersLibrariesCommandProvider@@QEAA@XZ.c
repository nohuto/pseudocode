/*
 * XREFs of ??0CUsersLibrariesCommandProvider@@QEAA@XZ @ 0x180328C2C
 * Callers:
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180328DF8 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CUsersLibrariesCommandProvider *__fastcall CUsersLibrariesCommandProvider::CUsersLibrariesCommandProvider(
        CUsersLibrariesCommandProvider *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CUsersLibrariesCommandProvider::`vftable';
  return this;
}
