/*
 * XREFs of ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x180164C80
 * Callers:
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x180164B24 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180165734 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _AddEventHandlerToListEx(
        HKEY a1,
        struct CAutoplayHandlerList *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        struct _FILETIME *lpFileTime2,
        unsigned __int16 *a8)
{
  int v10; // ebx
  int v11; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v15 = 0LL;
  v10 = QuerySourceCreateFromKey(a1, a3, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v15);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
    if ( v10 >= 0 )
    {
      for ( pv = 0LL; ; CoTaskMemFree(pv) )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &pv);
        v10 = v11;
        if ( v11 )
          break;
        _AddHandlerToList(a2, (const unsigned __int16 *)pv, a4, a5, a6, lpFileTime2, a8);
      }
      if ( v11 == 1 )
        v10 = 0;
    }
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v10;
}
