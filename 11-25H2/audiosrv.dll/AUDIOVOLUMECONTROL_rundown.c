/*
 * XREFs of AUDIOVOLUMECONTROL_rundown
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall AUDIOVOLUMECONTROL_rundown(__int64 a1)
{
  _UNKNOWN **result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    result = (_UNKNOWN **)WPP_SF_q(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            0xBu,
                            (__int64)&WPP_bbb24c6b5f6c3274d81551a3019720d9_Traceguids,
                            a1);
  }
  if ( a1 )
  {
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
