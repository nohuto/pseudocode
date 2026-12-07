/*
 * XREFs of InternalOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InternalOpRegionHandler(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD); // rax
  unsigned int v7; // ebx
  char v9[8]; // [rsp+28h] [rbp-30h]

  if ( a6 && (v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a6 + 16)) != 0LL )
  {
    *(_QWORD *)v9 = *(_QWORD *)(a6 + 24);
    v7 = v6(a1, a2, a3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = v7;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0xCu,
        (LPGUID)&WPP_88a6901df60130b0fb02f0148765b5c1_Traceguids,
        *(_QWORD *)v9);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v7;
}
