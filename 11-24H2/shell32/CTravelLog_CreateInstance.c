/*
 * XREFs of CTravelLog_CreateInstance @ 0x180166A00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z @ 0x180166A90 (-CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  struct ITravelLog *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = CreateTravelLog(&v7);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct ITravelLog *, __int64, _QWORD *))v7->lpVtbl->QueryInterface)(v7, a2, a3);
    ((void (__fastcall *)(struct ITravelLog *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
