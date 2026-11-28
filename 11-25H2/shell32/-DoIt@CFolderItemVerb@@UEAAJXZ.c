/*
 * XREFs of ?DoIt@CFolderItemVerb@@UEAAJXZ @ 0x18055F420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemVerb::DoIt(CFolderItemVerb *this)
{
  __int16 v1; // ax
  __int64 v2; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+38h] [rbp-30h]
  __m128i si128; // [rsp+48h] [rbp-20h]

  v1 = *((_WORD *)this + 40);
  v4[1] = 0;
  v5 = 0LL;
  v6 = (unsigned __int16)(v1 - 1);
  v2 = *((_QWORD *)this + 9);
  v4[0] = 56;
  v7 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(v2 + 96) + 32LL))(*(_QWORD *)(v2 + 96), v4);
}
