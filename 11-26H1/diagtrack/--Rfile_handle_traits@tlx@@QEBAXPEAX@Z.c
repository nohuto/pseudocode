/*
 * XREFs of ??Rfile_handle_traits@tlx@@QEBAXPEAX@Z @ 0x1802427A8
 * Callers:
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x180246464 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall tlx::file_handle_traits::operator()(__int64 a1, void *a2)
{
  int result; // eax

  result = (_DWORD)a2 + 1;
  if ( (unsigned __int64)a2 + 1 > 1 )
    return CloseHandle(a2);
  return result;
}
