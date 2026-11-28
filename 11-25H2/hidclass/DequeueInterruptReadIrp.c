/*
 * XREFs of DequeueInterruptReadIrp @ 0x1800124C0
 * Callers:
 *     CompleteAllPendingReadsForPdo @ 0x180010948 (CompleteAllPendingReadsForPdo.c)
 *     HidpDestroyFileExtension @ 0x180012180 (HidpDestroyFileExtension.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeueInterruptReadIrp(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD **v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx

  v2 = 0LL;
  v4 = (_QWORD **)(a2 + 24);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
      break;
    if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *v4 = v6;
    v2 = v5 - 21;
    v6[1] = v4;
    if ( _InterlockedExchange64(v5 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
      if ( v5 != (_QWORD *)168 )
        return v2;
    }
    else
    {
      v5[1] = v5;
      v2 = 0LL;
      *v5 = v5;
    }
  }
  return v2;
}
