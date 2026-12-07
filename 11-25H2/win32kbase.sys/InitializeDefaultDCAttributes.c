/*
 * XREFs of ?InitializeDefaultDCAttributes@@YAXXZ
 * Callers:
 *     InitializeGre
 * Callees:
 *     <none>
 */

void __fastcall InitializeDefaultDCAttributes(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  *(_DWORD *)(v4 + 320) = 0xFFFFFF;
  *(_DWORD *)(v4 + 324) = 0xFFFFFF;
  *(_DWORD *)(v4 + 336) = 0xFFFFFF;
  *(_DWORD *)(v4 + 340) = 0xFFFFFF;
  *(_DWORD *)(v4 + 400) = -1;
  *(_DWORD *)(v4 + 404) = -1;
  *(_DWORD *)(v4 + 296) = 16;
  *(_DWORD *)(v4 + 352) = 1;
  *(_DWORD *)(v4 + 356) = 16843277;
  *(_DWORD *)(v4 + 368) = 2;
  *(_DWORD *)(v4 + 372) = 1;
  *(_DWORD *)(v4 + 376) = 1;
  *(_DWORD *)(v4 + 384) = 0;
  *(_QWORD *)(v4 + 416) = 0LL;
  *(_DWORD *)(v4 + 496) = 1;
  *(_QWORD *)(v4 + 176) = 1098907648LL;
  *(_DWORD *)(v4 + 184) = 0;
  *(_QWORD *)(v4 + 188) = 1098907648LL;
  *(_QWORD *)(v4 + 196) = 0LL;
  *(_DWORD *)(v4 + 204) = 0;
  *(_DWORD *)(v4 + 208) = 75;
  *(_OWORD *)(v4 + 212) = _xmm;
  *(_OWORD *)(v4 + 228) = 0uLL;
  *(_DWORD *)(v4 + 536) = 1098907648;
  *(_QWORD *)(v4 + 540) = 1098907648LL;
  *(_OWORD *)(v4 + 500) = _xmm;
  *(_DWORD *)(v4 + 244) = 83;
  *(_OWORD *)(v4 + 516) = 0u;
  *(_DWORD *)(v4 + 532) = 99;
  *(_DWORD *)(v4 + 548) = 0;
  *(_DWORD *)(v4 + 248) = 1;
  *(_QWORD *)(v4 + 460) = 0x100000001LL;
  *(_QWORD *)(v4 + 476) = 0x100000001LL;
  *(_DWORD *)(v4 + 484) = 6146;
  *(_DWORD *)(v4 + 280) = 1;
}
